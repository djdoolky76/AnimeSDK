#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class IPersistenceManager; }
namespace Amazon::Runtime::Internal::Settings { class SettingsCollection; }
namespace Amazon::Runtime::Internal::Settings { class SettingsWatcher; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_DECRYPTANYENCRYPTEDVALUES_OFFSET UNITYSDK_OFFSET(0xD5B6330)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_DISABLEWATCHER_OFFSET UNITYSDK_OFFSET(0xD5B60A0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_ENABLEWATCHER_OFFSET UNITYSDK_OFFSET(0xD5B62B0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETFILEFROMTYPE_OFFSET UNITYSDK_OFFSET(0xD5B5830)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETSETTINGSSTOREFOLDER_OFFSET UNITYSDK_OFFSET(0xD5B7230)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD5B5070)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETSETTING_OFFSET UNITYSDK_OFFSET(0xD5B6FB0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5B6270)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_ISENCRYPTED_OFFSET UNITYSDK_OFFSET(0xD5B6120)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_LOADSETTINGSTYPE_OFFSET UNITYSDK_OFFSET(0xD5B5080)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SAVESETTINGSTYPE_OFFSET UNITYSDK_OFFSET(0xD5B5930)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SAVESETTINGS_OFFSET UNITYSDK_OFFSET(0xD5B7220)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SETSETTING_OFFSET UNITYSDK_OFFSET(0xD5B70D0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5B57D0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_WATCH_OFFSET UNITYSDK_OFFSET(0xD5B6180)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5B6AB0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B4FF0)

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int PersistenceManager_TypeDefinitionIndex = 41124;

	class PersistenceManager : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Settings::IPersistenceManager** StaticGet__Instance_k__BackingField()
		{
			return (::Amazon::Runtime::Internal::Settings::IPersistenceManager**)Il2CppClass::FromTypeDefinitionIndex(PersistenceManager_TypeDefinitionIndex)->GetStaticField(0x12A8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ENCRYPTEDKEYS()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PersistenceManager_TypeDefinitionIndex)->GetStaticField(0x12B0, 2);
		}
		static ::Amazon::Runtime::Internal::Util::Logger** StaticGet__logger()
		{
			return (::Amazon::Runtime::Internal::Util::Logger**)Il2CppClass::FromTypeDefinitionIndex(PersistenceManager_TypeDefinitionIndex)->GetStaticField(0x12B8, 2);
		}
		static ::System::String** StaticGet_SettingsStoreFolder()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PersistenceManager_TypeDefinitionIndex)->GetStaticField(0x12C0, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::Settings::SettingsWatcher*>* _watchers; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER__CCTOR_OFFSET))();
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection* GetSettings(::System::String* F001312809ED3B48)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETSETTINGS_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Void set_Instance(::Amazon::Runtime::Internal::Settings::IPersistenceManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Settings::IPersistenceManager*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* getFileFromType(::System::String* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETFILEFROMTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Void saveSettingsType(::System::String* F001312809ED3B48, ::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Internal::Settings::SettingsCollection*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SAVESETTINGSTYPE_OFFSET))(this, F001312809ED3B48, A2EE92131F221271);
		}

		static ::System::Boolean IsEncrypted(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_ISENCRYPTED_OFFSET))(A4976DFCF4542F84);
		}

		::System::Void disableWatcher(::System::String* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_DISABLEWATCHER_OFFSET))(this, F001312809ED3B48);
		}

		::Amazon::Runtime::Internal::Settings::SettingsWatcher* Watch(::System::String* F001312809ED3B48)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsWatcher*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_WATCH_OFFSET))(this, F001312809ED3B48);
		}

		static ::Amazon::Runtime::Internal::Settings::IPersistenceManager* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Settings::IPersistenceManager*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Void enableWatcher(::System::String* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_ENABLEWATCHER_OFFSET))(this, F001312809ED3B48);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection* loadSettingsType(::System::String* F001312809ED3B48)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_LOADSETTINGSTYPE_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Void DecryptAnyEncryptedValues(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* A2EE92131F221271)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_DECRYPTANYENCRYPTEDVALUES_OFFSET))(A2EE92131F221271);
		}

		::System::String* GetSetting(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETSETTING_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void SetSetting(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SETSETTING_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void SaveSettings(::System::String* F001312809ED3B48, ::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Internal::Settings::SettingsCollection*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_SAVESETTINGS_OFFSET))(this, F001312809ED3B48, A2EE92131F221271);
		}

		static ::System::String* GetSettingsStoreFolder()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_PERSISTENCEMANAGER_GETSETTINGSSTOREFOLDER_OFFSET))();
		}
	};
}
