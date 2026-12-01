#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OOJJGGDDCKE;

#define OOJJGGDDCKE_JJLCEEPINNP_AFLFPDENFFF_OFFSET UNITYSDK_OFFSET(0x19588EF0)
#define OOJJGGDDCKE_JJLCEEPINNP_LLPEIGIFABC_OFFSET UNITYSDK_OFFSET(0x19588FF0)
#define OOJJGGDDCKE_JJLCEEPINNP__CTOR_OFFSET UNITYSDK_OFFSET(0x19588EE0)

inline static constexpr unsigned int OOJJGGDDCKE_JJLCEEPINNP_TypeDefinitionIndex = 72335;

class OOJJGGDDCKE_JJLCEEPINNP : public ::System::Object
{
public:
	::OOJJGGDDCKE* FNBOEMNMCMG; // 0x10
	::System::Single ANPKCMOAAFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJJGGDDCKE_JJLCEEPINNP__CTOR_OFFSET))(this);
	}

	::System::Void AFLFPDENFFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJJGGDDCKE_JJLCEEPINNP_AFLFPDENFFF_OFFSET))(this);
	}

	::System::Void LLPEIGIFABC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJJGGDDCKE_JJLCEEPINNP_LLPEIGIFABC_OFFSET))(this);
	}
};
