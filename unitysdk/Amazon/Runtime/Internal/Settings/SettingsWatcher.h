#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection; }
namespace System { class EventHandler; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_ADD_SETTINGSCHANGED_OFFSET UNITYSDK_OFFSET(0xD5D0D20)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5D0CF0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5D0CE0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_GETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD5D0DC0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0xD5D0D80)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_REMOVE_SETTINGSCHANGED_OFFSET UNITYSDK_OFFSET(0xD5D0F00)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0xD5D0EF0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5D0D90)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B6240)

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int SettingsWatcher_TypeDefinitionIndex = 41211;

	class SettingsWatcher : public ::System::Object
	{
	public:
		::System::String* type; // 0x10
		::System::EventHandler* SettingsChanged; // 0x18
		::System::Boolean _Enable_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* F70FDBCF6787E861, ::System::String* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER__CTOR_OFFSET))(this, F70FDBCF6787E861, F001312809ED3B48);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER__CTOR_1_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_DISPOSE_1_OFFSET))(this);
		}

		::System::Void add_SettingsChanged(::System::EventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_ADD_SETTINGSCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Enable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_GET_ENABLE_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection* GetSettings()
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_GETSETTINGS_OFFSET))(this);
		}

		::System::Void set_Enable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_SET_ENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_SettingsChanged(::System::EventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSWATCHER_REMOVE_SETTINGSCHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
