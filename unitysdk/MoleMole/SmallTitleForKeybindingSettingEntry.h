#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/MoleMole/SmallTitleSettingEntry.h"

#define MOLEMOLE_SMALLTITLEFORKEYBINDINGSETTINGENTRY_GETKEYBINDINGGROUPTYPE_OFFSET UNITYSDK_OFFSET(0x1D2C8C40)
#define MOLEMOLE_SMALLTITLEFORKEYBINDINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2C8C80)

namespace MoleMole
{
	inline static constexpr unsigned int SmallTitleForKeybindingSettingEntry_TypeDefinitionIndex = 90533;

	class SmallTitleForKeybindingSettingEntry : public ::MoleMole::SmallTitleSettingEntry
	{
	public:
		::MoleMole::KeyBindingGroupType KeyBindingGroup; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SMALLTITLEFORKEYBINDINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::MoleMole::KeyBindingGroupType GetKeyBindingGroupType()
		{
			return ((::MoleMole::KeyBindingGroupType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SMALLTITLEFORKEYBINDINGSETTINGENTRY_GETKEYBINDINGGROUPTYPE_OFFSET))(this);
		}
	};
}
