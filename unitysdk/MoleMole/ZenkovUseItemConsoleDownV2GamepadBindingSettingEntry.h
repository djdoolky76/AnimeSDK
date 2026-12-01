#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/ZenkovOverrideGamepadBindingSettingEntry.h"

#define MOLEMOLE_ZENKOVUSEITEMCONSOLEDOWNV2GAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x14FC62E0)
#define MOLEMOLE_ZENKOVUSEITEMCONSOLEDOWNV2GAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET UNITYSDK_OFFSET(0x14FC62F0)
#define MOLEMOLE_ZENKOVUSEITEMCONSOLEDOWNV2GAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14FC6300)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovUseItemConsoleDownV2GamepadBindingSettingEntry_TypeDefinitionIndex = 47479;

	class ZenkovUseItemConsoleDownV2GamepadBindingSettingEntry : public ::MoleMole::ZenkovOverrideGamepadBindingSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVUSEITEMCONSOLEDOWNV2GAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVUSEITEMCONSOLEDOWNV2GAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::MoleMole::LogicButtonInputType get__originalMappingLogicButton()
		{
			return ((::MoleMole::LogicButtonInputType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVUSEITEMCONSOLEDOWNV2GAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET))(this);
		}
	};
}
