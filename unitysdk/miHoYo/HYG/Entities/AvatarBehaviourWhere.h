#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWhereKind.h"

namespace Proto { class BehaviourWhere; }

#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_FROMPOS_OFFSET UNITYSDK_OFFSET(0xC13A140)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_FROMPROTO_OFFSET UNITYSDK_OFFSET(0xC139EC0)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_FROMSEAT_OFFSET UNITYSDK_OFFSET(0xC13A4A0)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC13A130)
#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_TOPROTO_OFFSET UNITYSDK_OFFSET(0xC13A250)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarBehaviourWhere_TypeDefinitionIndex = 11692;

	struct alignas(4) AvatarBehaviourWhere
	{
		::miHoYo::HYG::Entities::AvatarBehaviourWhereKind Kind; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 SeatGuid; // 0x18
		::System::UInt32 SceneId; // 0x20
		::System::Byte _padding1[0x4];
		::System::UInt64 SceneInstanceId; // 0x28
		::UnityEngine::Vector3 Position; // 0x30

		/*
		static ::miHoYo::HYG::Entities::AvatarBehaviourWhere FromProto(::Proto::BehaviourWhere* FC72F8AEED094D0E)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWhere(*)(::Proto::BehaviourWhere*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_FROMPROTO_OFFSET))(FC72F8AEED094D0E);
		}
		*/

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_GET_ISVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::AvatarBehaviourWhere FromPos(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 AB72DF20C32FC406, ::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWhere(*)(::System::UInt32, ::System::UInt64, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_FROMPOS_OFFSET))(B7B1DD6A2D7BC6EC, AB72DF20C32FC406, AF78CCBDE604A425);
		}
		*/

		::Proto::BehaviourWhere* ToProto()
		{
			return ((::Proto::BehaviourWhere*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_TOPROTO_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::AvatarBehaviourWhere FromSeat(::System::UInt64 E57C1BFF5A309233)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWhere(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURWHERE_FROMSEAT_OFFSET))(E57C1BFF5A309233);
		}
		*/
	};
}
