#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/ZenkovOverrideGamepadBindingSettingEntry.h"

#define MOLEMOLE_ZENKOVQTECANCELGAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x137A5610)
#define MOLEMOLE_ZENKOVQTECANCELGAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET UNITYSDK_OFFSET(0x137A5620)
#define MOLEMOLE_ZENKOVQTECANCELGAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x137A5630)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovQTECancelGamepadBindingSettingEntry_TypeDefinitionIndex = 52661;

	class ZenkovQTECancelGamepadBindingSettingEntry : public ::MoleMole::ZenkovOverrideGamepadBindingSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQTECANCELGAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQTECANCELGAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::MoleMole::LogicButtonInputType get__originalMappingLogicButton()
		{
			return ((::MoleMole::LogicButtonInputType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQTECANCELGAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET))(this);
		}
	};
}
