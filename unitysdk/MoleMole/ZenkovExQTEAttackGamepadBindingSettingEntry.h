#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/ZenkovOverrideGamepadBindingSettingEntry.h"

#define MOLEMOLE_ZENKOVEXQTEATTACKGAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x14FC5210)
#define MOLEMOLE_ZENKOVEXQTEATTACKGAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET UNITYSDK_OFFSET(0x14FC5220)
#define MOLEMOLE_ZENKOVEXQTEATTACKGAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14FC5230)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovExQTEAttackGamepadBindingSettingEntry_TypeDefinitionIndex = 85922;

	class ZenkovExQTEAttackGamepadBindingSettingEntry : public ::MoleMole::ZenkovOverrideGamepadBindingSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVEXQTEATTACKGAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVEXQTEATTACKGAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::MoleMole::LogicButtonInputType get__originalMappingLogicButton()
		{
			return ((::MoleMole::LogicButtonInputType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVEXQTEATTACKGAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET))(this);
		}
	};
}
