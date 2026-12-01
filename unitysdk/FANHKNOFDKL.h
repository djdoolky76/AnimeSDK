#pragma once
#include "unitysdk/unitysdk.h"

class KPLPCICCINA;

#define FANHKNOFDKL_MOFIBAHGCIJ_OFFSET UNITYSDK_OFFSET(0x1FA80EC0)
#define FANHKNOFDKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA80FF0)

inline static constexpr unsigned int FANHKNOFDKL_TypeDefinitionIndex = 98972;

class FANHKNOFDKL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FANHKNOFDKL__CTOR_OFFSET))(this);
	}

	::System::Void MOFIBAHGCIJ(::KPLPCICCINA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KPLPCICCINA*))((::PBYTE)hIl2Cpp + FANHKNOFDKL_MOFIBAHGCIJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
