#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/HabitatTargetTermType.h"

namespace System { class String; }

#define MIHOYO_HYG_HABITATTARGETTERM_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xB8740C0)
#define MIHOYO_HYG_HABITATTARGETTERM_GET_GAMEPLAYTAG_OFFSET UNITYSDK_OFFSET(0xB8740A0)
#define MIHOYO_HYG_HABITATTARGETTERM_GET_ISRESOLVED_OFFSET UNITYSDK_OFFSET(0xB8741D0)
#define MIHOYO_HYG_HABITATTARGETTERM_GET_RAW_OFFSET UNITYSDK_OFFSET(0xB874090)
#define MIHOYO_HYG_HABITATTARGETTERM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xB8741B0)
#define MIHOYO_HYG_HABITATTARGETTERM_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xB8740B0)
#define MIHOYO_HYG_HABITATTARGETTERM_SET_GAMEPLAYTAG_OFFSET UNITYSDK_OFFSET(0xB8741C0)
#define MIHOYO_HYG_HABITATTARGETTERM_SET_RAW_OFFSET UNITYSDK_OFFSET(0xB8741E0)
#define MIHOYO_HYG_HABITATTARGETTERM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xB8741A0)
#define MIHOYO_HYG_HABITATTARGETTERM__CTOR_OFFSET UNITYSDK_OFFSET(0xB8740D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatTargetTerm_TypeDefinitionIndex = 9165;

	class HabitatTargetTerm : public ::System::Object
	{
	public:
		::System::String* _Raw_k__BackingField; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _GameplayTag_k__BackingField; // 0x18
		::System::UInt32 _ConfigId_k__BackingField; // 0x1C
		::miHoYo::HYG::HabitatTargetTermType _Type_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* E65F6A9A75329EE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM__CTOR_OFFSET))(this, E65F6A9A75329EE3);
		}

		::System::String* get_Raw()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_GET_RAW_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_GameplayTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_GET_GAMEPLAYTAG_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_Type(::miHoYo::HYG::HabitatTargetTermType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatTargetTermType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HabitatTargetTermType get_Type()
		{
			return ((::miHoYo::HYG::HabitatTargetTermType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_GameplayTag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_SET_GAMEPLAYTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsResolved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_GET_ISRESOLVED_OFFSET))(this);
		}

		::System::Void set_Raw(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTARGETTERM_SET_RAW_OFFSET))(this, E195662459BB85EA);
		}
	};
}
