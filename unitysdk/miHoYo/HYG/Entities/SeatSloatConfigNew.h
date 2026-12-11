#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_SEATSLOATCONFIGNEW__CTOR_OFFSET UNITYSDK_OFFSET(0xC545030)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SeatSloatConfigNew_TypeDefinitionIndex = 1440;

	class SeatSloatConfigNew : public ::System::Object
	{
	public:
		::System::Boolean canPull; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 groupId; // 0x14
		::System::Int32 priority; // 0x18
		::System::Single sitPosRadiusReq; // 0x1C
		::System::Single slotDirAngleReqRight; // 0x20
		::System::Single slotDirAngleReqLeft; // 0x24
		::System::Single slotDirAngleReqPullRight; // 0x28
		::System::Single slotDirAngleReqPullLeft; // 0x2C
		::System::Int32 leftSlot; // 0x30
		::System::Int32 rightSlot; // 0x34
		::System::Int32 slotId; // 0x38
		::System::Boolean active; // 0x3C
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector3 dir; // 0x40
		::UnityEngine::Vector3 centerPos; // 0x4C
		::UnityEngine::Vector3 slotPos; // 0x58
		::UnityEngine::Vector3 sitPos; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEATSLOATCONFIGNEW__CTOR_OFFSET))(this);
		}
	};
}
