#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ELEPHKBEPAA;
namespace MoleMole { class UIScaryNightInLevelSmallCardWidgetController; }

#define ELEPHKBEPAA_BHMFAAEKCAK_FBIFLKHAABI_OFFSET UNITYSDK_OFFSET(0x1BAD1460)
#define ELEPHKBEPAA_BHMFAAEKCAK_NINMFFFCHAE_OFFSET UNITYSDK_OFFSET(0x1BAD1570)
#define ELEPHKBEPAA_BHMFAAEKCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD1450)

inline static constexpr unsigned int ELEPHKBEPAA_BHMFAAEKCAK_TypeDefinitionIndex = 71936;

class ELEPHKBEPAA_BHMFAAEKCAK : public ::System::Object
{
public:
	::ELEPHKBEPAA* FNBOEMNMCMG; // 0x10
	::MoleMole::UIScaryNightInLevelSmallCardWidgetController* FMEJGAHPNPM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPHKBEPAA_BHMFAAEKCAK__CTOR_OFFSET))(this);
	}

	::System::Void FBIFLKHAABI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPHKBEPAA_BHMFAAEKCAK_FBIFLKHAABI_OFFSET))(this);
	}

	::System::Void NINMFFFCHAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPHKBEPAA_BHMFAAEKCAK_NINMFFFCHAE_OFFSET))(this);
	}
};
