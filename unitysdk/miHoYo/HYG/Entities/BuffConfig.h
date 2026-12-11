#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FE36B83E5CB7A903.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffDurationSettings.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffStackSettings.h"
#include "unitysdk/miHoYo/HYG/TextID.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_BUFFDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB8CB9D0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xB8CB600)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DESCRIPTIONID_OFFSET UNITYSDK_OFFSET(0xB8CB8E0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB8CB5F0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DURATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CB440)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xB8CB880)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_EFFECTIDS_OFFSET UNITYSDK_OFFSET(0xB8CB700)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_HASICON_OFFSET UNITYSDK_OFFSET(0xB8CB810)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ICONSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xB8CB3E0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ICON_OFFSET UNITYSDK_OFFSET(0xB8CB800)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xB8CB420)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_IMMUNETOTAGS_OFFSET UNITYSDK_OFFSET(0xB8CBA00)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ISCLIENTMODIFIABLE_OFFSET UNITYSDK_OFFSET(0xB8CB430)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xB8CB7E0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_REPLACETAGS_OFFSET UNITYSDK_OFFSET(0xB8CBA10)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_STACKSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CB830)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_TAGSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CB8C0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xB8CB3D0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASALLTAGSEXACT_OFFSET UNITYSDK_OFFSET(0xB8CB910)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASALLTAGS_OFFSET UNITYSDK_OFFSET(0xB8CB640)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASANYTAGEXACT_OFFSET UNITYSDK_OFFSET(0xB8CB450)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASANYTAG_OFFSET UNITYSDK_OFFSET(0xB8CB520)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASTAGEXACT_OFFSET UNITYSDK_OFFSET(0xB8CB720)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASTAG_OFFSET UNITYSDK_OFFSET(0xB8CB310)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB8CB400)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_DURATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CB710)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_EFFECTIDS_OFFSET UNITYSDK_OFFSET(0xB8CB510)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ICONSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xB8CB850)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ICON_OFFSET UNITYSDK_OFFSET(0xB8CB860)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xB8CB630)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ISCLIENTMODIFIABLE_OFFSET UNITYSDK_OFFSET(0xB8CB870)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xB8CB410)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_STACKSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CB5E0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_TAGSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CB7F0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB8CB3F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffConfig_TypeDefinitionIndex = 9336;

	class BuffConfig : public ::System::Object
	{
	public:
		::System::String* _Icon_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* _EffectIds_k__BackingField; // 0x18
		::FE36B83E5CB7A903 _TagSettings_k__BackingField; // 0x20
		::miHoYo::HYG::Entities::BuffDurationSettings _DurationSettings_k__BackingField; // 0x38
		::System::UInt32 _IconShowType_k__BackingField; // 0x40
		::miHoYo::HYG::Entities::BuffStackSettings _StackSettings_k__BackingField; // 0x44
		::System::UInt32 _Id_k__BackingField; // 0x50
		::System::Boolean _IsClientModifiable_k__BackingField; // 0x54
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::TextID _Description_k__BackingField; // 0x58
		::miHoYo::HYG::TextID _Name_k__BackingField; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean HasTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::UInt32 get_IconShowType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ICONSHOWTYPE_OFFSET))(this);
		}

		::System::Void set_Description(::miHoYo::HYG::TextID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_DESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::miHoYo::HYG::TextID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get_IsClientModifiable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ISCLIENTMODIFIABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BuffDurationSettings get_DurationSettings()
		{
			return ((::miHoYo::HYG::Entities::BuffDurationSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DURATIONSETTINGS_OFFSET))(this);
		}

		::System::Boolean HasAnyTagExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASANYTAGEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void set_EffectIds(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_EFFECTIDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasAnyTag(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASANYTAG_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void set_StackSettings(::miHoYo::HYG::Entities::BuffStackSettings E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffStackSettings))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_STACKSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::TextID get_Description()
		{
			return ((::miHoYo::HYG::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DESCRIPTION_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_Tags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_TAGS_OFFSET))(this);
		}

		::System::String* get_BuffName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_BUFFNAME_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasAllTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASALLTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_EffectIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_EFFECTIDS_OFFSET))(this);
		}

		::System::Void set_DurationSettings(::miHoYo::HYG::Entities::BuffDurationSettings E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffDurationSettings))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_DURATIONSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasTagExact(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASTAGEXACT_OFFSET))(this, AF861BD530DB4C30);
		}

		::miHoYo::HYG::TextID get_Name()
		{
			return ((::miHoYo::HYG::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Void set_TagSettings(::FE36B83E5CB7A903 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FE36B83E5CB7A903))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_TAGSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean get_HasIcon()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_HASICON_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BuffStackSettings get_StackSettings()
		{
			return ((::miHoYo::HYG::Entities::BuffStackSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_STACKSETTINGS_OFFSET))(this);
		}

		::System::Void set_IconShowType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ICONSHOWTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Icon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsClientModifiable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_SET_ISCLIENTMODIFIABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DURATION_OFFSET))(this);
		}

		::FE36B83E5CB7A903 get_TagSettings()
		{
			return ((::FE36B83E5CB7A903(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_TAGSETTINGS_OFFSET))(this);
		}

		::System::String* get_DescriptionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_DESCRIPTIONID_OFFSET))(this);
		}

		::System::Boolean HasAllTagsExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_HASALLTAGSEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::String* get_BuffDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_BUFFDESCRIPTION_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_ImmuneToTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_IMMUNETOTAGS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_ReplaceTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_GET_REPLACETAGS_OFFSET))(this);
		}
	};
}
