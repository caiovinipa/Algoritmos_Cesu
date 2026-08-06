programa {
  funcao inicio() {
  real salario, salario_com_aumento, valor_do_aumento 
    escreva("Digite seu salário: ")
      leia(salario)
        valor_do_aumento = salario * 0.15
          salario_com_aumento = valor_do_aumento + salario
            escreva("Seu aumento será de: ", valor_do_aumento)
            escreva("\nO valor total será de: ", salario_com_aumento)
  }
}
