#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/System/Object.h"

#define PMAHFAEDNFC_PHEAHJFJKFF_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x1CF2EC40)
#define PMAHFAEDNFC_PHEAHJFJKFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF2EC30)

inline static constexpr unsigned int PMAHFAEDNFC_PHEAHJFJKFF_TypeDefinitionIndex = 49594;

class PMAHFAEDNFC_PHEAHJFJKFF : public ::System::Object
{
public:
	::DEGPHMFPJHN DANPLPADBPP; // 0x10
	::System::Int32 PMEDFPLGKDJ; // 0x30
	::System::Boolean FLMLDPDJGOJ; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 DFABKNNKOKN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAHFAEDNFC_PHEAHJFJKFF__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAHFAEDNFC_PHEAHJFJKFF_MHGIDGOENNI_OFFSET))(this);
	}
};
