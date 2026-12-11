#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }

#define AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS22_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD599010)
#define AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS22_0__READPROFILESETTINGS_B__0_OFFSET UNITYSDK_OFFSET(0xD59A890)

namespace Amazon::Util
{
	inline static constexpr unsigned int ProfileManager___c__DisplayClass22_0_TypeDefinitionIndex = 41043;

	class ProfileManager___c__DisplayClass22_0 : public ::System::Object
	{
	public:
		::System::String* profileName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS22_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ReadProfileSettings_b__0(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS22_0__READPROFILESETTINGS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
