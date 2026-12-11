#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection; }
namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }

#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD647E20)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD648070)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD6480B0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD648080)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD647E00)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11__CTOR_OFFSET UNITYSDK_OFFSET(0xD6474D0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xD648060)

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int SettingsCollection__GetEnumerator_d__11_TypeDefinitionIndex = 41525;

	class SettingsCollection__GetEnumerator_d__11 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::Settings::SettingsCollection* __4__this; // 0x10
		::System::Object* __7__wrap1; // 0x18
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* __2__current; // 0x30
		::System::Int32 __1__state; // 0x38

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11___M__FINALLY1_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* System_Collections_Generic_IEnumerator_Amazon_Runtime_Internal_Settings_SettingsCollection_ObjectSettings__get_Current()
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_OBJECTSETTINGS__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__GETENUMERATOR_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
