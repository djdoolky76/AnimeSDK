#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterClaimTrackerRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class ActivityTaskNodeData; }
namespace miHoYo::HYG { class TaskListActivityData; }

#define MIHOYO_HYG_TASKLISTACTIVITYDATA_B8CC2B1D1ECE5077_B9813CC50FFA1112_OFFSET UNITYSDK_OFFSET(0xC273980)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_B8CC2B1D1ECE5077__CTOR_OFFSET UNITYSDK_OFFSET(0xC273970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TaskListActivityData_B8CC2B1D1ECE5077_TypeDefinitionIndex = 12088;

	class TaskListActivityData_B8CC2B1D1ECE5077 : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::TaskListActivityData* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::ActivityTaskNodeData* E97321418604C9E7; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_B8CC2B1D1ECE5077__CTOR_OFFSET))(this);
		}

		::System::Void B9813CC50FFA1112(::Proto::ActivityCenterClaimTrackerRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_B8CC2B1D1ECE5077_B9813CC50FFA1112_OFFSET))(this, B211F7802949BF11);
		}
	};
}
