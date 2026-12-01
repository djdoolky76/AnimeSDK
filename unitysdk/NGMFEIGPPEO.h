#pragma once
#include "unitysdk/unitysdk.h"

class KPLPCICCINA;

#define NGMFEIGPPEO_MOFIBAHGCIJ_OFFSET UNITYSDK_OFFSET(0x20648FF0)
#define NGMFEIGPPEO__CTOR_OFFSET UNITYSDK_OFFSET(0x20649160)

inline static constexpr unsigned int NGMFEIGPPEO_TypeDefinitionIndex = 98938;

class NGMFEIGPPEO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFEIGPPEO__CTOR_OFFSET))(this);
	}

	::System::Void MOFIBAHGCIJ(::KPLPCICCINA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KPLPCICCINA*))((::PBYTE)hIl2Cpp + NGMFEIGPPEO_MOFIBAHGCIJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
