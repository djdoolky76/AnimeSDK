#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKPFGBONKFJ;

#define PBGLMFOOGBO_FLEFGIOBODE_BPEPHPDLDKB_OFFSET UNITYSDK_OFFSET(0x1B8AA7E0)
#define PBGLMFOOGBO_FLEFGIOBODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA7D0)

inline static constexpr unsigned int PBGLMFOOGBO_FLEFGIOBODE_TypeDefinitionIndex = 40688;

class PBGLMFOOGBO_FLEFGIOBODE : public ::System::Object
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGLMFOOGBO_FLEFGIOBODE__CTOR_OFFSET))(this);
	}

	::System::Boolean BPEPHPDLDKB(::IKPFGBONKFJ* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IKPFGBONKFJ*))((::PBYTE)hIl2Cpp + PBGLMFOOGBO_FLEFGIOBODE_BPEPHPDLDKB_OFFSET))(this, CLNKAKKJGIA);
	}
};
