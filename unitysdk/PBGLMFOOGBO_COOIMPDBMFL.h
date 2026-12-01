#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKPFGBONKFJ;

#define PBGLMFOOGBO_COOIMPDBMFL_NHMBONPOPCD_OFFSET UNITYSDK_OFFSET(0x1B8AA7B0)
#define PBGLMFOOGBO_COOIMPDBMFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA7A0)

inline static constexpr unsigned int PBGLMFOOGBO_COOIMPDBMFL_TypeDefinitionIndex = 40689;

class PBGLMFOOGBO_COOIMPDBMFL : public ::System::Object
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGLMFOOGBO_COOIMPDBMFL__CTOR_OFFSET))(this);
	}

	::System::Boolean NHMBONPOPCD(::IKPFGBONKFJ* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IKPFGBONKFJ*))((::PBYTE)hIl2Cpp + PBGLMFOOGBO_COOIMPDBMFL_NHMBONPOPCD_OFFSET))(this, CLNKAKKJGIA);
	}
};
