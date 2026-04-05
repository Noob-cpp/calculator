#include <string>
#include <iostream>

int main() {
    while (true) {
        float num1, num2, result;
        std::string oper, more;

        std::cout << "Введи число 1: " << std::endl;
            std::cin >> num1;

        std::cout << "Введи число 2: " << std::endl;
            std::cin >> num2;

        std::cout << "Выбери операцию (/, +, -, *): " << "\n";
            std::cin >>  oper;

        switch (oper[0]) {

            case '/': {
                try {
                    if (num2 == 0) {
                          throw std::string("Ошибка: деление на 0!");

    }

                     result = num1 / num2;
                         break;
}
                catch (std::string error) {
                    std::cout << error << std::endl;
                        continue;
    }
}
        case '+':  {
            result = num1 + num2;
                break;
}
        case '-': {
            result = num1 - num2;
                break;
}
        case '*':  {
            result = num1 * num2;
                break;
}
        default: {
            std::cout << "Не правильная операция" << std::endl;
                continue;
  }
}
       std::cout << "Ответ: " << result << std::endl;

        std::cout << "Продолжаем? (да/нет):" << std::endl;
            std::cin >> more;

        if (more != "да") {
                break;
      }
    }
  return 0;
}

