while True:

    # Elegir paciente
    paciente = input("\nIngrese paciente (Hulk, Tony, Steve, Bruce): ")

    # Abrir archivo del paciente
    archivo = open(paciente + ".txt", "r")

    datos = archivo.read()

    archivo.close()

    # Limpiar datos del archivo
    datos = datos.replace("[", "")
    datos = datos.replace("]", "")
    datos = datos.replace(",", "")

    # Convertir a números
    fc = list(map(int, datos.split()))

    print("\nPaciente:", paciente)

    print("\nFrecuencias cardíacas:")
    print(fc)


    # ===============================
    # TAQUICARDIA SOSTENIDA
    # ===============================

    contador = 0
    inicio = -1
    fin = -1

    for i in range(len(fc)):

        if fc[i] > 100:
            contador += 1

            if contador == 6:
                inicio = i - 5
                fin = i

        else:
            contador = 0


    if inicio != -1:
        print("\nTaquicardia sostenida detectada.")
        print("Desde el minuto", inicio + 1, "hasta el minuto", fin + 1)

    else:
        print("\nNo presenta taquicardia sostenida.")



    # ===============================
    # PROMEDIOS
    # ===============================

    promedio_inicio = sum(fc[:10]) / 10

    promedio_final = sum(fc[-10:]) / 10


    print("\nPromedio primeros 10 minutos:", promedio_inicio)

    print("Promedio últimos 10 minutos:", promedio_final)



    # ===============================
    # FATIGA POR ESFUERZO
    # ===============================

    if promedio_final > promedio_inicio * 1.20:

        print("Fatiga por esfuerzo detectada.")

    else:

        print("No presenta fatiga por esfuerzo.")



    # ===============================
    # REPETIR PROCESO
    # ===============================

    opcion = input("\n¿Desea evaluar otro paciente? (si/no): ")


    if opcion.lower() != "si":

        print("\nPrograma finalizado.")

        break