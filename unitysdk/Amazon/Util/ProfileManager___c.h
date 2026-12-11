#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_UTIL_PROFILEMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD59A7D0)
#define AMAZON_UTIL_PROFILEMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD59A810)
#define AMAZON_UTIL_PROFILEMANAGER___C__LISTPROFILENAMES_B__9_0_OFFSET UNITYSDK_OFFSET(0xD59A820)

namespace Amazon::Util
{
	inline static constexpr unsigned int ProfileManager___c_TypeDefinitionIndex = 41042;

	class ProfileManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ProfileManager___c_TypeDefinitionIndex)->GetStaticField(0x1458, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ProfileManager___c_TypeDefinitionIndex)->GetStaticField(0x1460, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::String* _ListProfileNames_b__9_0(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER___C__LISTPROFILENAMES_B__9_0_OFFSET))(this, BFE7789D20661712);
		}
	};
}
