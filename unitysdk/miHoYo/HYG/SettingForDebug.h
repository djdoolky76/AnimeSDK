#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SETTINGFORDEBUG_GETENTRIESBYGROUP_OFFSET UNITYSDK_OFFSET(0xA827480)
#define MIHOYO_HYG_SETTINGFORDEBUG_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xA827770)
#define MIHOYO_HYG_SETTINGFORDEBUG_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0xA827780)
#define MIHOYO_HYG_SETTINGFORDEBUG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xA827440)
#define MIHOYO_HYG_SETTINGFORDEBUG_INITENTITIES_OFFSET UNITYSDK_OFFSET(0xA8273A0)
#define MIHOYO_HYG_SETTINGFORDEBUG__CTOR_OFFSET UNITYSDK_OFFSET(0xA8271C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_TypeDefinitionIndex = 3154;

	class SettingForDebug : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::SettingForDebug** StaticGet__instance()
		{
			return (::miHoYo::HYG::SettingForDebug**)Il2CppClass::FromTypeDefinitionIndex(SettingForDebug_TypeDefinitionIndex)->GetStaticField(0xAA60, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* _entries; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* _groups; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::SettingForDebug* get_Instance()
		{
			return ((::miHoYo::HYG::SettingForDebug*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_GET_INSTANCE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetEntriesByGroup(::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_GETENTRIESBYGROUP_OFFSET))(this, B997DA9B9A046EE9);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Entries()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_GET_ENTRIES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_Groups()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_GET_GROUPS_OFFSET))(this);
		}

		::System::Void InitEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_INITENTITIES_OFFSET))(this);
		}
	};
}
