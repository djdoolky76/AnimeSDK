#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMHBCFKAKAN;

#define GNAMGEEGOJF_HLJABFHAOAD_GGEEJFMNENA_OFFSET UNITYSDK_OFFSET(0x16C23240)
#define GNAMGEEGOJF_HLJABFHAOAD__CTOR_OFFSET UNITYSDK_OFFSET(0x16C23230)

inline static constexpr unsigned int GNAMGEEGOJF_HLJABFHAOAD_TypeDefinitionIndex = 15885;

class GNAMGEEGOJF_HLJABFHAOAD : public ::System::Object
{
public:
	::System::Int32 CNEJMJJCLMJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAMGEEGOJF_HLJABFHAOAD__CTOR_OFFSET))(this);
	}

	::System::Boolean GGEEJFMNENA(::MMHBCFKAKAN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMHBCFKAKAN*))((::PBYTE)hIl2Cpp + GNAMGEEGOJF_HLJABFHAOAD_GGEEJFMNENA_OFFSET))(this, CLNKAKKJGIA);
	}
};
