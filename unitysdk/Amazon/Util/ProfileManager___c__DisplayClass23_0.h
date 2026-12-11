#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }

#define AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD5998F0)
#define AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS23_0__READSETTINGS_B__0_OFFSET UNITYSDK_OFFSET(0xD59A920)

namespace Amazon::Util
{
	inline static constexpr unsigned int ProfileManager___c__DisplayClass23_0_TypeDefinitionIndex = 41044;

	class ProfileManager___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::String* settingsKey; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ReadSettings_b__0(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER___C__DISPLAYCLASS23_0__READSETTINGS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
