#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FE36B83E5CB7A903.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffDurationSettings.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffStackSettings.h"
#include "unitysdk/miHoYo/HYG/TextID.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class BuffConfig; }

#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0xB8CBB80)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB8CBB60)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_DURATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CBA80)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_EFFECTIDS_OFFSET UNITYSDK_OFFSET(0xB8CBB00)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ICONSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xB8CBB20)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ICON_OFFSET UNITYSDK_OFFSET(0xB8CBB40)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ID_OFFSET UNITYSDK_OFFSET(0xB8CBA20)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ISCLIENTMODIFIABLE_OFFSET UNITYSDK_OFFSET(0xB8CBA60)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xB8CBA40)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_STACKSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CBAD0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_TAGSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CBAA0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB8CBB70)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_DURATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CBA90)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_EFFECTIDS_OFFSET UNITYSDK_OFFSET(0xB8CBB10)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ICONSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xB8CBB30)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ICON_OFFSET UNITYSDK_OFFSET(0xB8CBB50)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ID_OFFSET UNITYSDK_OFFSET(0xB8CBA30)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ISCLIENTMODIFIABLE_OFFSET UNITYSDK_OFFSET(0xB8CBA70)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_NAME_OFFSET UNITYSDK_OFFSET(0xB8CBA50)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_STACKSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CBAF0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_TAGSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8CBAC0)
#define MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB8CBCA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffConfig_Builder_TypeDefinitionIndex = 9335;

	class BuffConfig_Builder : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _EffectIds_k__BackingField; // 0x10
		::FE36B83E5CB7A903 _TagSettings_k__BackingField; // 0x18
		::System::String* _Icon_k__BackingField; // 0x30
		::miHoYo::HYG::Entities::BuffDurationSettings _DurationSettings_k__BackingField; // 0x38
		::miHoYo::HYG::TextID _Description_k__BackingField; // 0x40
		::System::Boolean _IsClientModifiable_k__BackingField; // 0x44
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::BuffStackSettings _StackSettings_k__BackingField; // 0x48
		::miHoYo::HYG::TextID _Name_k__BackingField; // 0x54
		::System::UInt32 _Id_k__BackingField; // 0x58
		::System::UInt32 _IconShowType_k__BackingField; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::TextID get_Name()
		{
			return ((::miHoYo::HYG::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::miHoYo::HYG::TextID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsClientModifiable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ISCLIENTMODIFIABLE_OFFSET))(this);
		}

		::System::Void set_IsClientModifiable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ISCLIENTMODIFIABLE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::BuffDurationSettings get_DurationSettings()
		{
			return ((::miHoYo::HYG::Entities::BuffDurationSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_DURATIONSETTINGS_OFFSET))(this);
		}

		::System::Void set_DurationSettings(::miHoYo::HYG::Entities::BuffDurationSettings E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffDurationSettings))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_DURATIONSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::FE36B83E5CB7A903 get_TagSettings()
		{
			return ((::FE36B83E5CB7A903(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_TAGSETTINGS_OFFSET))(this);
		}

		::System::Void set_TagSettings(::FE36B83E5CB7A903 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FE36B83E5CB7A903))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_TAGSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::BuffStackSettings get_StackSettings()
		{
			return ((::miHoYo::HYG::Entities::BuffStackSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_STACKSETTINGS_OFFSET))(this);
		}

		::System::Void set_StackSettings(::miHoYo::HYG::Entities::BuffStackSettings E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffStackSettings))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_STACKSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_EffectIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_EFFECTIDS_OFFSET))(this);
		}

		::System::Void set_EffectIds(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_EFFECTIDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_IconShowType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ICONSHOWTYPE_OFFSET))(this);
		}

		::System::Void set_IconShowType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ICONSHOWTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_ICON_OFFSET))(this);
		}

		::System::Void set_Icon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_ICON_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::TextID get_Description()
		{
			return ((::miHoYo::HYG::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::miHoYo::HYG::TextID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_SET_DESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::BuffConfig* Build()
		{
			return ((::miHoYo::HYG::Entities::BuffConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFCONFIG_BUILDER_BUILD_OFFSET))(this);
		}
	};
}
