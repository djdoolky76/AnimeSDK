#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }

#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD61D5C0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS12_0__SELECTPROPERTY_B__0_OFFSET UNITYSDK_OFFSET(0xD61E410)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int SettingsManager___c__DisplayClass12_0_TypeDefinitionIndex = 41424;

	class SettingsManager___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::System::String* propertyName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::String* _SelectProperty_b__0(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__DISPLAYCLASS12_0__SELECTPROPERTY_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
