type,circuit,level,name,comment,qq,zz,pbsb,id,*name,part,type,divisor/values,unit,comment
r,,,Currenterror,Aktuelle Fehler,,,b503,0001,error,,UIN,,,Fehlernummer,error_1,,UIN,,,Fehlernummer,error_2,,UIN,,,Fehlernummer,error_3,,UIN,,,Fehlernummer,error_4,,UIN,,,Fehlernummer
r,,,Status01,Temperaturstatus,,,b511,01,flowtemp,,D1C,,°C,Vorlauftemperatur,returntemp,,D1C,,°C,Rücklauftemperatur,outsidetemp,,D2B,,°C,Außentemperatur,temp_3,,D1C,,°C,Unbekannt,temp_4,,D1C,,°C,Unbekannt,pumpstate,,UCH,0=off;1=on;2=overrun;4=hwc,,Pumpenstatus
r,,,ReturnTemperaturePrecise,Rücklauftemperatur vorläufig,,,b509,540200b608,,,IGN:4,,,,value,,FLT,,°C,
r,,,FlowTemperatureDesired,Vorlaufsolltemperatur vorläufig,,,b509,5402004a0d,,,IGN:4,,,,value,,FLT,,°C,
r,,,VolumeFlow,Volumenstrom vorläufig,,,b509,540200470a,,,IGN:4,,,,value,,FLT,,l/h,
r,,,ThermalPower,Thermische Leistung vorläufig,,,b509,5402005e0d,,,IGN:4,,,,value,,FLT,,W,
r,,,RegisterC20B,Unbekannter Zähler,,,b509,540200c20b,,,IGN:4,,,,value,,ULG,,,
r,,,RegisterC30B,Unbekannter Zähler,,,b509,540200c30b,,,IGN:4,,,,value,,ULG,,,
r,,,RegisterC40B,Unbekannter Zähler,,,b509,540200c40b,,,IGN:4,,,,value,,ULG,,,
r,,,RegisterC50B,Unbekannter Zähler,,,b509,540200c50b,,,IGN:4,,,,value,,ULG,,,
r,,,RegisterD70B,Unbekannter Zähler,,,b509,540200d70b,,,IGN:4,,,,value,,ULG,,,
r,,,RegisterE50B,Unbekannter Zähler,,,b509,540200e50b,,,IGN:4,,,,value,,ULG,,,
r,,,RegisterE60B,Unbekannter Zähler,,,b509,540200e60b,,,IGN:4,,,,value,,ULG,,,
r,,,RegisterE510,Unbekannter Wert,,,b509,540200e510,,,IGN:4,,,,value,,SIN,,,
r,,,Counter1801,Unbekannte Energiezähler,,,b511,1801,status,,UCH,,,,counter1,,ULG,,,,counter2,,ULG,,,
r,,,Counter1802,Unbekannte Energiezähler,,,b511,1802,status,,UCH,,,,counter1,,ULG,,,,counter2,,ULG,,,
r,,,OperatingStatusRaw,Betriebsstatus Rohdaten,,,b511,00,value,,HEX:9,,,
