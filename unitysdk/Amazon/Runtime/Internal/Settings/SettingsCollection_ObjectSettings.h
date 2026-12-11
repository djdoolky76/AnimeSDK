#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace ThirdParty::Json::LitJson { class JsonWriter; }

#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_CLEAR_OFFSET UNITYSDK_OFFSET(0xD647D70)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GETVALUEORDEFAULT_OFFSET UNITYSDK_OFFSET(0xD5F4B90)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD647DE0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD5F4880)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_KEYS_OFFSET UNITYSDK_OFFSET(0xD61DE50)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xD647D60)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_REMOVE_OFFSET UNITYSDK_OFFSET(0xD61D360)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD5F5450)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_WRITETOJSON_OFFSET UNITYSDK_OFFSET(0xD647A00)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD647640)

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int SettingsCollection_ObjectSettings_TypeDefinitionIndex = 41524;

	class SettingsCollection_ObjectSettings : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _values; // 0x10
		::System::String* _uniqueKey; // 0x18

		::System::Void _ctor(::System::String* E868F2BBA6694083, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS__CTOR_OFFSET))(this, E868F2BBA6694083, A9379432D16BBB8D);
		}

		::System::String* get_UniqueKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_UNIQUEKEY_OFFSET))(this);
		}

		::System::String* get_Item(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_ITEM_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_Item(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_SET_ITEM_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::String* GetValueOrDefault(::System::String* A4976DFCF4542F84, ::System::String* B4A7C8BA7EECA1DB)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GETVALUEORDEFAULT_OFFSET))(this, A4976DFCF4542F84, B4A7C8BA7EECA1DB);
		}

		::System::Void Remove(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_REMOVE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_CLEAR_OFFSET))(this);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_Keys()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_GET_KEYS_OFFSET))(this);
		}

		::System::Void WriteToJson(::ThirdParty::Json::LitJson::JsonWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS_WRITETOJSON_OFFSET))(this, B206610914361C19);
		}
	};
}
