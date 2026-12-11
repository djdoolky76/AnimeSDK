#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhatKind.h"

namespace Proto { class BehaviourWithWhat; }

#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_FROMACTION_OFFSET UNITYSDK_OFFSET(0xBA53D20)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_FROMITEM_OFFSET UNITYSDK_OFFSET(0xBA53FD0)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_FROMPROTO_OFFSET UNITYSDK_OFFSET(0xBA53A60)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xBA53D10)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_TOPROTO_OFFSET UNITYSDK_OFFSET(0xBA53DF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarBehaviourWithWhat_TypeDefinitionIndex = 9696;

	struct alignas(4) AvatarBehaviourWithWhat
	{
		::miHoYo::HYG::Entities::AvatarBehaviourWithWhatKind Kind; // 0x10
		::System::UInt32 ItemConfigId; // 0x14
		::System::UInt64 ItemMakeId; // 0x18
		::System::UInt32 ActionId; // 0x20
		::System::UInt32 WebId; // 0x24
		::System::Single ItemSizeCm; // 0x28

		/*
		static ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat FromProto(::Proto::BehaviourWithWhat* FA30CB9475971A48)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWithWhat(*)(::Proto::BehaviourWithWhat*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_FROMPROTO_OFFSET))(FA30CB9475971A48);
		}
		*/

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_GET_ISVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat FromAction(::System::UInt32 F81B5A7F1F3C11B0)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWithWhat(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_FROMACTION_OFFSET))(F81B5A7F1F3C11B0);
		}
		*/

		::Proto::BehaviourWithWhat* ToProto()
		{
			return ((::Proto::BehaviourWithWhat*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_TOPROTO_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat FromItem(::System::UInt32 A798D77589A1327C, ::System::UInt64 F8F142A46AD51F86, ::System::Single F26E65C48FA987A2)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWithWhat(*)(::System::UInt32, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWITHWHAT_FROMITEM_OFFSET))(A798D77589A1327C, F8F142A46AD51F86, F26E65C48FA987A2);
		}
		*/
	};
}
