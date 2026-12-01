#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/ZenkovOverrideGamepadBindingSettingEntry.h"

#define MOLEMOLE_ZENKOVQTELEFTGAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x14FC62A0)
#define MOLEMOLE_ZENKOVQTELEFTGAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET UNITYSDK_OFFSET(0x14FC62B0)
#define MOLEMOLE_ZENKOVQTELEFTGAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14FC62C0)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovQTELeftGamepadBindingSettingEntry_TypeDefinitionIndex = 50703;

	class ZenkovQTELeftGamepadBindingSettingEntry : public ::MoleMole::ZenkovOverrideGamepadBindingSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQTELEFTGAMEPADBINDINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQTELEFTGAMEPADBINDINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::MoleMole::LogicButtonInputType get__originalMappingLogicButton()
		{
			return ((::MoleMole::LogicButtonInputType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQTELEFTGAMEPADBINDINGSETTINGENTRY_GET__ORIGINALMAPPINGLOGICBUTTON_OFFSET))(this);
		}
	};
}
