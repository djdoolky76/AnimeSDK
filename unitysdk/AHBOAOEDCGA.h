#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLHLAPMDLFE.h"
#include "unitysdk/System/ValueType.h"

#define AHBOAOEDCGA_LCCCJOPEKCC_OFFSET UNITYSDK_OFFSET(0x77C600)
#define AHBOAOEDCGA__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int AHBOAOEDCGA_TypeDefinitionIndex = 81402;

struct alignas(4) AHBOAOEDCGA
{
	::GLHLAPMDLFE OFMGLOPBAJP; // 0x10

	::System::Void _ctor(::GLHLAPMDLFE KFCMIHLANGL)
	{
		return ((::System::Void(*)(::PVOID, ::GLHLAPMDLFE))((::PBYTE)hIl2Cpp + AHBOAOEDCGA__CTOR_OFFSET))(this, KFCMIHLANGL);
	}

	::System::UInt32 LCCCJOPEKCC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBOAOEDCGA_LCCCJOPEKCC_OFFSET))(this);
	}
};
