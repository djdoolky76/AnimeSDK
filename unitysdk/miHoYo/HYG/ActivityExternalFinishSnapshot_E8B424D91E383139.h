#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterTakeExternalFinishRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class ActivityExternalFinishSnapshot; }

#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E8B424D91E383139_B9813CC50FFA1112_OFFSET UNITYSDK_OFFSET(0x9885CE0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E8B424D91E383139__CTOR_OFFSET UNITYSDK_OFFSET(0x9884A10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityExternalFinishSnapshot_E8B424D91E383139_TypeDefinitionIndex = 21928;

	class ActivityExternalFinishSnapshot_E8B424D91E383139 : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::ActivityExternalFinishSnapshot* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E8B424D91E383139__CTOR_OFFSET))(this);
		}

		::System::Void B9813CC50FFA1112(::Proto::ActivityCenterTakeExternalFinishRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E8B424D91E383139_B9813CC50FFA1112_OFFSET))(this, B211F7802949BF11);
		}
	};
}
