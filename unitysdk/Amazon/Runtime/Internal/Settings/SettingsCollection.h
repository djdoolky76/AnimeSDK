#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::IO { class StreamWriter; }

#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD6475C0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD647480)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD647460)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GET_INITIALIZEDEMPTY_OFFSET UNITYSDK_OFFSET(0xD6475B0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD647650)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_NEWOBJECTSETTINGS_1_OFFSET UNITYSDK_OFFSET(0xD647CC0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_NEWOBJECTSETTINGS_OFFSET UNITYSDK_OFFSET(0xD5F5380)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_PERSIST_OFFSET UNITYSDK_OFFSET(0xD6476F0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0xD61D910)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_SET_INITIALIZEDEMPTY_OFFSET UNITYSDK_OFFSET(0xD6476E0)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD647560)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD647630)
#define AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6474E0)

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int SettingsCollection_TypeDefinitionIndex = 41526;

	class SettingsCollection : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* _values; // 0x10
		::System::Boolean _InitializedEmpty_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION__CTOR_1_OFFSET))(this, A9379432D16BBB8D);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Object*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean get_InitializedEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GET_INITIALIZEDEMPTY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Void Remove(::System::String* E868F2BBA6694083)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_REMOVE_OFFSET))(this, E868F2BBA6694083);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* NewObjectSettings(::System::String* E868F2BBA6694083)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_NEWOBJECTSETTINGS_OFFSET))(this, E868F2BBA6694083);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* get_Item(::System::String* A4976DFCF4542F84)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_GET_ITEM_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_InitializedEmpty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_SET_INITIALIZEDEMPTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Persist(::System::IO::StreamWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_PERSIST_OFFSET))(this, B206610914361C19);
		}

		::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* NewObjectSettings_1()
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SETTINGS_SETTINGSCOLLECTION_NEWOBJECTSETTINGS_1_OFFSET))(this);
		}
	};
}
