#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD61E3A0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD61E3E0)
#define AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__LISTUNIQUEKEYS_B__11_0_OFFSET UNITYSDK_OFFSET(0xD61E3F0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int SettingsManager___c_TypeDefinitionIndex = 41423;

	class SettingsManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SettingsManager___c_TypeDefinitionIndex)->GetStaticField(0x2B00, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SettingsManager___c_TypeDefinitionIndex)->GetStaticField(0x2B08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::String* _ListUniqueKeys_b__11_0(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SETTINGSMANAGER___C__LISTUNIQUEKEYS_B__11_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
