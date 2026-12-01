#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHBDBMHJDCI;

#define IACDMKFJNCH_KLBJNANKPJD_LFBLPFOBKFA_OFFSET UNITYSDK_OFFSET(0x13C55D00)
#define IACDMKFJNCH_KLBJNANKPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x13C43240)

inline static constexpr unsigned int IACDMKFJNCH_KLBJNANKPJD_TypeDefinitionIndex = 53013;

class IACDMKFJNCH_KLBJNANKPJD : public ::System::Object
{
public:
	::System::Int32 IIFHMOLLJJG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KLBJNANKPJD__CTOR_OFFSET))(this);
	}

	::System::Boolean LFBLPFOBKFA(::NHBDBMHJDCI* CNIDHOJGLNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KLBJNANKPJD_LFBLPFOBKFA_OFFSET))(this, CNIDHOJGLNG);
	}
};
