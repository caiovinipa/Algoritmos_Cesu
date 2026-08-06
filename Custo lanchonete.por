programa {
  funcao inicio() {
    real custo, qtd_refrigerante, qtd_batata, qtd_hamburger
    const real hamburger = 18.00, refrigerante = 7.00, batata = 12.00
      escreva("Quantas batatas foram compradas? ")
        leia(qtd_batata)
          escreva("Quantos hambúrgers foram comprados? ")
            leia(qtd_hamburger)
              escreva("Quantos refrigerantes foram comprados? ")
                leia(qtd_refrigerante)
                  
                    custo = batata * qtd_batata + refrigerante * qtd_refrigerante + hamburger * qtd_hamburger
                      escreva("O custo é de: R$",custo )

  }
}
