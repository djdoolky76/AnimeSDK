#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterClaimTrackerRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class ProgressRewardActivityData; }

#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_FDC9BA276A85A315_AA849DB1C7B46738_OFFSET UNITYSDK_OFFSET(0xD0B7480)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_FDC9BA276A85A315__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4AC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ProgressRewardActivityData_FDC9BA276A85A315_TypeDefinitionIndex = 17190;

	class ProgressRewardActivityData_FDC9BA276A85A315 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ProgressRewardActivityData* BC616BB28EA26010; // 0x10
		::System::Action* B3D271288425E9AB; // 0x18
		::System::UInt32 A798D77589A1327C; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_FDC9BA276A85A315__CTOR_OFFSET))(this);
		}

		::System::Void AA849DB1C7B46738(::Proto::ActivityCenterClaimTrackerRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimTrackerRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_FDC9BA276A85A315_AA849DB1C7B46738_OFFSET))(this, B211F7802949BF11);
		}
	};
}
