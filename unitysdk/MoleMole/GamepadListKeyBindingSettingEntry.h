#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/MoleMole/ListKeyBindingSettingEntry.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_GAMEPADLISTKEYBINDINGSETTINGENTRY_GETKEYBINDINGGROUPTYPE_OFFSET UNITYSDK_OFFSET(0x16485D40)
#define MOLEMOLE_GAMEPADLISTKEYBINDINGSETTINGENTRY_GET_SETTINGRAWINPUTDEVICELIST_OFFSET UNITYSDK_OFFSET(0x16485CB0)
#define MOLEMOLE_GAMEPADLISTKEYBINDINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x16485D80)

namespace MoleMole
{
	inline static constexpr unsigned int GamepadListKeyBindingSettingEntry_TypeDefinitionIndex = 93861;

	class GamepadListKeyBindingSettingEntry : public ::MoleMole::ListKeyBindingSettingEntry
	{
	public:
		::MoleMole::KeyBindingGroupType KeyBindingGroup; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADLISTKEYBINDINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::LGMFMLMPIKN>* get_SettingRawInputDeviceList()
		{
			return ((::System::Collections::Generic::List_1<::LGMFMLMPIKN>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADLISTKEYBINDINGSETTINGENTRY_GET_SETTINGRAWINPUTDEVICELIST_OFFSET))(this);
		}

		::MoleMole::KeyBindingGroupType GetKeyBindingGroupType()
		{
			return ((::MoleMole::KeyBindingGroupType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADLISTKEYBINDINGSETTINGENTRY_GETKEYBINDINGGROUPTYPE_OFFSET))(this);
		}
	};
}
