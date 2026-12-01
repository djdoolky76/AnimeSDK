#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBJPMFCGICE;

#define PNPGCODCCDD_CAADOAKKDAO_OFFSET UNITYSDK_OFFSET(0x1D0DEF70)

inline static constexpr unsigned int PNPGCODCCDD_TypeDefinitionIndex = 48210;

class PNPGCODCCDD : public ::System::Object
{
public:
	static ::NBJPMFCGICE* CAADOAKKDAO()
	{
		return ((::NBJPMFCGICE*(*)())((::PBYTE)hIl2Cpp + PNPGCODCCDD_CAADOAKKDAO_OFFSET))();
	}
};
