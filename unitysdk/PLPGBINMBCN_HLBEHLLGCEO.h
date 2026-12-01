#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIBOLDDPLJL;
class PLPGBINMBCN;
namespace System { class Action; }

#define PLPGBINMBCN_HLBEHLLGCEO_BKAPIPPBJMB_OFFSET UNITYSDK_OFFSET(0x14A9F460)
#define PLPGBINMBCN_HLBEHLLGCEO_ENGAFLCGIOG_OFFSET UNITYSDK_OFFSET(0x14A9F1F0)
#define PLPGBINMBCN_HLBEHLLGCEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9F1E0)

inline static constexpr unsigned int PLPGBINMBCN_HLBEHLLGCEO_TypeDefinitionIndex = 42395;

class PLPGBINMBCN_HLBEHLLGCEO : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::PLPGBINMBCN* FNBOEMNMCMG; // 0x18
	::CIBOLDDPLJL* FOJIOOKFAGL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN_HLBEHLLGCEO__CTOR_OFFSET))(this);
	}

	::System::Void ENGAFLCGIOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN_HLBEHLLGCEO_ENGAFLCGIOG_OFFSET))(this);
	}

	::System::Void BKAPIPPBJMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN_HLBEHLLGCEO_BKAPIPPBJMB_OFFSET))(this);
	}
};
