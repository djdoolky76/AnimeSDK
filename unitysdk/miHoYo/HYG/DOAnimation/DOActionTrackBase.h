#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TrackTickGroup.h"

class E59991BD6DDF4B82;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class PoolBucket; }
namespace miHoYo::HYG::ATL { class ATLState; }
namespace miHoYo::HYG::DOAnimation { class DOActionClipBase; }
namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB8F7500)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xB8F7070)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_NEEDFORCEEVALUATE_OFFSET UNITYSDK_OFFSET(0xB8F6FD0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xB8F6CA0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xB8F71F0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_TICKGROUP_OFFSET UNITYSDK_OFFSET(0xB8F7BC0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_TIME_OFFSET UNITYSDK_OFFSET(0xB8F7780)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_INITFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xB8F7460)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_LINK_OFFSET UNITYSDK_OFFSET(0xB8F7200)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_MIHOYO_IPOOLONRETURN_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xB8F7920)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONCREATE_OFFSET UNITYSDK_OFFSET(0xB8F6E70)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB8F6CE0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xB8F7630)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONSTATEPAUSED_OFFSET UNITYSDK_OFFSET(0xB8F7A60)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONSTATERESUMED_OFFSET UNITYSDK_OFFSET(0xB8F7080)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_SET_NEEDFORCEEVALUATE_OFFSET UNITYSDK_OFFSET(0xB8F71E0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_UNLINK_OFFSET UNITYSDK_OFFSET(0xB8F77C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB8F79D0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F6FE0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionTrackBase_TypeDefinitionIndex = 9393;

	class DOActionTrackBase : public ::System::Object
	{
	public:
		::miHoYo::PoolBucket* _poolBucket; // 0x10
		::miHoYo::HYG::ATL::ATLState* atlState; // 0x18
		::E59991BD6DDF4B82* _context; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionClipBase*>* clips; // 0x28
		::System::Boolean _NeedForceEvaluate_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Single get_NormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_NORMALIZEDTIME_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONCREATE_OFFSET))(this);
		}

		::System::Boolean get_NeedForceEvaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_NEEDFORCEEVALUATE_OFFSET))(this);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}

		::System::Void OnStateResumed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONSTATERESUMED_OFFSET))(this);
		}

		::System::Void set_NeedForceEvaluate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_SET_NEEDFORCEEVALUATE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::ATL::ATLState* get_state()
		{
			return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_STATE_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_LINK_OFFSET))(this);
		}

		::System::Void InitFromConfig(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_INITFROMCONFIG_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_EVALUATE_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONRECYCLE_OFFSET))(this);
		}

		::System::Single get_Time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_TIME_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_UNLINK_OFFSET))(this);
		}

		::System::Void miHoYo_IPoolOnReturn_BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_MIHOYO_IPOOLONRETURN_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Void OnStatePaused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_ONSTATEPAUSED_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::TrackTickGroup get_TickGroup()
		{
			return ((::miHoYo::HYG::DOAnimation::TrackTickGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKBASE_GET_TICKGROUP_OFFSET))(this);
		}
	};
}
