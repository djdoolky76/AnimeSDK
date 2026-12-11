#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD61DF90)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS17_0__TRYGETOBJECTSETTINGS_B__0_OFFSET UNITYSDK_OFFSET(0xD61E4C0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int SettingsManager___c__DisplayClass17_0_TypeDefinitionIndex = 41426;

	class SettingsManager___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::System::String* uniqueKey; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _TryGetObjectSettings_b__0(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS17_0__TRYGETOBJECTSETTINGS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
