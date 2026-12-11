#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAZON_RUNTIME_INTERNAL_SETTINGS_INMEMORYPERSISTENCEMANAGER_GETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD662C80)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_INMEMORYPERSISTENCEMANAGER_SAVESETTINGS_OFFSET UNITYSDK_OFFSET(0xD662B90)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_INMEMORYPERSISTENCEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD662C00)

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int InMemoryPersistenceManager_TypeDefinitionIndex = 41619;

	class InMemoryPersistenceManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::Settings::SettingsCollection*>* _settingsDictionary; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_INMEMORYPERSISTENCEMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void SaveSettings(::System::String* F001312809ED3B48, ::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Internal::Settings::SettingsCollection*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_INMEMORYPERSISTENCEMANAGER_SAVESETTINGS_OFFSET))(this, F001312809ED3B48, A2EE92131F221271);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection* GetSettings(::System::String* F001312809ED3B48)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_INMEMORYPERSISTENCEMANAGER_GETSETTINGS_OFFSET))(this, F001312809ED3B48);
		}
	};
}
