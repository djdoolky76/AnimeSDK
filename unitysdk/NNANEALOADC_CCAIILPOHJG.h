#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHKMALDCOCB;

#define NNANEALOADC_CCAIILPOHJG_HENNBDMOLAL_OFFSET UNITYSDK_OFFSET(0xE550780)
#define NNANEALOADC_CCAIILPOHJG__CTOR_OFFSET UNITYSDK_OFFSET(0xE550770)

inline static constexpr unsigned int NNANEALOADC_CCAIILPOHJG_TypeDefinitionIndex = 63511;

class NNANEALOADC_CCAIILPOHJG : public ::System::Object
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNANEALOADC_CCAIILPOHJG__CTOR_OFFSET))(this);
	}

	::System::Boolean HENNBDMOLAL(::LHKMALDCOCB* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHKMALDCOCB*))((::PBYTE)hIl2Cpp + NNANEALOADC_CCAIILPOHJG_HENNBDMOLAL_OFFSET))(this, CLNKAKKJGIA);
	}
};
