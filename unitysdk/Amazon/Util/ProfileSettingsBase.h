#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }

#define AMAZON_UTIL_PROFILESETTINGSBASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD5DEA20)
#define AMAZON_UTIL_PROFILESETTINGSBASE_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xD5DEAC0)
#define AMAZON_UTIL_PROFILESETTINGSBASE_LOADCREDENTIALSPROFILE_OFFSET UNITYSDK_OFFSET(0xD5DEA30)
#define AMAZON_UTIL_PROFILESETTINGSBASE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD5DEAE0)
#define AMAZON_UTIL_PROFILESETTINGSBASE_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xD5DEAD0)
#define AMAZON_UTIL_PROFILESETTINGSBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DEAF0)

namespace Amazon::Util
{
	inline static constexpr unsigned int ProfileSettingsBase_TypeDefinitionIndex = 41228;

	class ProfileSettingsBase : public ::System::Object
	{
	public:
		::System::String* _UniqueId_k__BackingField; // 0x10
		::System::String* _Name_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILESETTINGSBASE__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILESETTINGSBASE_GET_NAME_OFFSET))(this);
		}

		static ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* LoadCredentialsProfile(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILESETTINGSBASE_LOADCREDENTIALSPROFILE_OFFSET))(EB1CAD22A29DFFD8);
		}

		::System::String* get_UniqueId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILESETTINGSBASE_GET_UNIQUEID_OFFSET))(this);
		}

		::System::Void set_UniqueId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILESETTINGSBASE_SET_UNIQUEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILESETTINGSBASE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
