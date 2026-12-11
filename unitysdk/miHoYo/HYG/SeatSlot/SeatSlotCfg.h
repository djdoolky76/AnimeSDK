#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/SeatSlot/SeatSlotCfgSo_SlotDirType.h"

#define MIHOYO_HYG_SEATSLOT_SEATSLOTCFG_GET_BACKWARDPULLCHECKPOS_OFFSET UNITYSDK_OFFSET(0x9858460)
#define MIHOYO_HYG_SEATSLOT_SEATSLOTCFG_GET_CANPULL_OFFSET UNITYSDK_OFFSET(0x9858430)
#define MIHOYO_HYG_SEATSLOT_SEATSLOTCFG_GET_FORWARDINTERACTIONSLOTPOS_OFFSET UNITYSDK_OFFSET(0x9858260)
#define MIHOYO_HYG_SEATSLOT_SEATSLOTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9858440)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int SeatSlotCfg_TypeDefinitionIndex = 21861;

	class SeatSlotCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Int32 serverId; // 0x14
		::UnityEngine::Vector3 localPos; // 0x18
		::UnityEngine::Quaternion localRot; // 0x24
		::System::Boolean enabled; // 0x34
		::System::Boolean canPullLeft; // 0x35
		::System::Boolean canPullRight; // 0x36
		::System::Byte _padding0[0x1];
		::System::Int32 priority; // 0x38
		::System::Single sitPosRadiusReq; // 0x3C
		::System::Single slotDirAngleReqRight; // 0x40
		::System::Single slotDirAngleReqLeft; // 0x44
		::miHoYo::HYG::SeatSlot::SeatSlotCfgSo_SlotDirType direction; // 0x48
		::System::Int32 leftTransformId; // 0x4C
		::System::Int32 rightTransformId; // 0x50
		::System::Int32 forwardInteractionId; // 0x54
		::System::Int32 leftInteractionId; // 0x58
		::System::Int32 rightInteractionId; // 0x5C
		::System::Int32 backwardInteractionId; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATSLOTCFG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_ForwardInteractionSlotPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATSLOTCFG_GET_FORWARDINTERACTIONSLOTPOS_OFFSET))(this);
		}

		::System::Boolean get_CanPull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATSLOTCFG_GET_CANPULL_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_BackwardPullCheckPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATSLOTCFG_GET_BACKWARDPULLCHECKPOS_OFFSET))(this);
		}
	};
}
