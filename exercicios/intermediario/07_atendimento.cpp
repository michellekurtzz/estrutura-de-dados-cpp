// Organiza a ordem de atendimento, respeitando a prioridade e a chegada.

#include <cassert>
#include <queue>
#include <string>
#include <vector>

std::vector<std::string> ordem_de_atendimento(
    std::queue<std::string> prioritarios,
    std::queue<std::string> comuns
) {
    std::vector<std::string> ordem;

    ordem.reserve(prioritarios.size() + comuns.size());

    while (!prioritarios.empty()) {
        ordem.push_back(prioritarios.front());
        prioritarios.pop();
    }

    while (!comuns.empty()) {
        ordem.push_back(comuns.front());
        comuns.pop();
    }

    return ordem;
}

int main() {
    std::queue<std::string> prioritarios;
    std::queue<std::string> comuns;

    prioritarios.push("P1");
    prioritarios.push("P2");

    comuns.push("N1");
    comuns.push("N2");

    const auto resultado = ordem_de_atendimento(prioritarios, comuns);

    assert((resultado == std::vector<std::string>{
        "P1", "P2", "N1", "N2"
    }));

    const auto resultado_sem_prioritarios =
        ordem_de_atendimento({}, comuns);
    assert((resultado_sem_prioritarios == std::vector<std::string>{
        "N1", "N2"
    }));

    std::queue<std::string> apenas_prioritarios;
    apenas_prioritarios.push("P1");
    apenas_prioritarios.push("P2");

    const auto resultado_sem_comuns =
        ordem_de_atendimento(apenas_prioritarios, {});
    assert((resultado_sem_comuns == std::vector<std::string>{
        "P1", "P2"
    }));

    assert(ordem_de_atendimento({}, {}).empty());

    // As filas originais continuam preenchidas.
    assert(prioritarios.size() == 2);
    assert(comuns.size() == 2);
}
