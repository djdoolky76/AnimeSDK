#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/ZenkovOverrideGamepadBindingSettingEntry.h"

#define MOLEMOLE_ZENKOVUSEITEMCONSOLERIGHTV2GAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x15FA1510)
#define MOLEMOLE_ZENKOVUSEITEMCONSOLERIGHTV2GAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET UNITYSDK_OFFSET(0x15FA1520)
#define MOLEMOLE_ZENKOVUSEITEMCONSOLERIGHTV2GAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x15FA1530)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovUseItemConsoleRightV2GamepadBindingSettingEntry_TypeDefinitionIndex = 89109;

	class ZenkovUseItemConsoleRightV2GamepadBindingSettingEntry : public ::MoleMole::ZenkovOverrideGamepadBindingSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVUSEITEMCONSOLERIGHTV2GAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVUSEITEMCONSOLERIGHTV2GAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::MoleMole::LogicButtonInputType get__originalMappingLogicButton()
		{
			return ((::MoleMole::LogicButtonInputType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVUSEITEMCONSOLERIGHTV2GAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET))(this);
		}
	};
}
