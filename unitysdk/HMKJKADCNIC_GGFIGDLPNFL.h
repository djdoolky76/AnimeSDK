#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HMKJKADCNIC;
namespace MoleMole { class UIZenkovPresetsRowWidgetController_Data; }
namespace System { class Action; }

#define HMKJKADCNIC_GGFIGDLPNFL_KOCJDPLMJGB_OFFSET UNITYSDK_OFFSET(0x15C0B2C0)
#define HMKJKADCNIC_GGFIGDLPNFL__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0AEF0)

inline static constexpr unsigned int HMKJKADCNIC_GGFIGDLPNFL_TypeDefinitionIndex = 60305;

class HMKJKADCNIC_GGFIGDLPNFL : public ::System::Object
{
public:
	::MoleMole::UIZenkovPresetsRowWidgetController_Data* PHHDCIKMJBO; // 0x10
	::System::Action* EEGJLNBJNBI; // 0x18
	::HMKJKADCNIC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC_GGFIGDLPNFL__CTOR_OFFSET))(this);
	}

	::System::Void KOCJDPLMJGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC_GGFIGDLPNFL_KOCJDPLMJGB_OFFSET))(this);
	}
};
