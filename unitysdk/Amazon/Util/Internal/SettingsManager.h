#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection; }
namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_ENSUREAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD61D660)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_GETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD61D180)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD61CC30)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_GET_SETTINGSTYPE_OFFSET UNITYSDK_OFFSET(0xD61D960)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_LISTUNIQUEKEYS_OFFSET UNITYSDK_OFFSET(0xD61D6D0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_REGISTEROBJECT_1_OFFSET UNITYSDK_OFFSET(0xD61D5D0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0xD61CE20)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_SAVESETTINGS_OFFSET UNITYSDK_OFFSET(0xD61D3B0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_SELECTPROPERTY_OFFSET UNITYSDK_OFFSET(0xD61D4E0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_SET_SETTINGSTYPE_OFFSET UNITYSDK_OFFSET(0xD61DF80)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECTBYPROPERTY_OFFSET UNITYSDK_OFFSET(0xD61D970)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECTSETTINGS_1_OFFSET UNITYSDK_OFFSET(0xD61D2B0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECTSETTINGS_OFFSET UNITYSDK_OFFSET(0xD61DD90)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECT_OFFSET UNITYSDK_OFFSET(0xD61DFA0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_UNREGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0xD61D7F0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD61D5E0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int SettingsManager_TypeDefinitionIndex = 41427;

	class SettingsManager : public ::System::Object
	{
	public:
		::System::String* _SettingsType_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B946CE9568C1EEE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER__CTOR_OFFSET))(this, B946CE9568C1EEE3);
		}

		static ::System::Boolean get_IsAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_GET_ISAVAILABLE_OFFSET))();
		}

		::System::String* RegisterObject(::System::String* E868F2BBA6694083, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_REGISTEROBJECT_OFFSET))(this, E868F2BBA6694083, F1157D99D6AB4BDA);
		}

		::System::Collections::Generic::List_1<::System::String*>* SelectProperty(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_SELECTPROPERTY_OFFSET))(this, B2CD6F0768FA5797);
		}

		::System::String* RegisterObject_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_REGISTEROBJECT_1_OFFSET))(this, F1157D99D6AB4BDA);
		}

		::System::Collections::Generic::List_1<::System::String*>* ListUniqueKeys()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_LISTUNIQUEKEYS_OFFSET))(this);
		}

		::System::Void UnregisterObject(::System::String* E868F2BBA6694083)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_UNREGISTEROBJECT_OFFSET))(this, E868F2BBA6694083);
		}

		static ::System::Void EnsureAvailable()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_ENSUREAVAILABLE_OFFSET))();
		}

		::System::String* get_SettingsType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_GET_SETTINGSTYPE_OFFSET))(this);
		}

		::System::Boolean TryGetObjectByProperty(::System::String* B2CD6F0768FA5797, ::System::String* E195662459BB85EA, ::System::String*& E868F2BBA6694083, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECTBYPROPERTY_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA, E868F2BBA6694083, F1157D99D6AB4BDA);
		}

		::System::Void SaveSettings(::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Settings::SettingsCollection*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_SAVESETTINGS_OFFSET))(this, A2EE92131F221271);
		}

		static ::System::Boolean TryGetObjectSettings(::System::String* B2CD6F0768FA5797, ::System::String* E195662459BB85EA, ::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*& E3E806E70332159A)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::Amazon::Runtime::Internal::Settings::SettingsCollection*, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECTSETTINGS_OFFSET))(B2CD6F0768FA5797, E195662459BB85EA, A2EE92131F221271, E3E806E70332159A);
		}

		::System::Void set_SettingsType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_SET_SETTINGSTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean TryGetObjectSettings_1(::System::String* E868F2BBA6694083, ::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*& E3E806E70332159A)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Runtime::Internal::Settings::SettingsCollection*, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECTSETTINGS_1_OFFSET))(E868F2BBA6694083, A2EE92131F221271, E3E806E70332159A);
		}

		::System::Boolean TryGetObject(::System::String* E868F2BBA6694083, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_TRYGETOBJECT_OFFSET))(this, E868F2BBA6694083, F1157D99D6AB4BDA);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection* GetSettings()
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER_GETSETTINGS_OFFSET))(this);
		}
	};
}
