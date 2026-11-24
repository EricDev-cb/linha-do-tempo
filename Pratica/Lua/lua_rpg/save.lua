local duque_mago = require("personagem")

local arquivo = io.open("status.txt", "w")
arquivo:write("mana: " .. duque_mago.mana)
arquivo:close()

return salvar(personagem)
