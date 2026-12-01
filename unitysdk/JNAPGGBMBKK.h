#pragma once
#include "unitysdk/unitysdk.h"

class KPLPCICCINA;

#define JNAPGGBMBKK_MOFIBAHGCIJ_OFFSET UNITYSDK_OFFSET(0x21756AD0)
#define JNAPGGBMBKK__CTOR_OFFSET UNITYSDK_OFFSET(0x21756C30)

inline static constexpr unsigned int JNAPGGBMBKK_TypeDefinitionIndex = 98795;

class JNAPGGBMBKK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAPGGBMBKK__CTOR_OFFSET))(this);
	}

	::System::Void MOFIBAHGCIJ(::KPLPCICCINA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KPLPCICCINA*))((::PBYTE)hIl2Cpp + JNAPGGBMBKK_MOFIBAHGCIJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
