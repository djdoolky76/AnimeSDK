#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionDatabaseRecord.h"

namespace miHoYo::HYG::DOAnimation { class DOTransitionTriggerClipConfig; }

#define MIHOYO_HYG_DOANIMATION_TRANSITIONTRIGGERWRAPPER_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD3F01D0)
#define MIHOYO_HYG_DOANIMATION_TRANSITIONTRIGGERWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD3F0270)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int TransitionTriggerWrapper_TypeDefinitionIndex = 18373;

	class TransitionTriggerWrapper : public ::miHoYo::HYG::DOAnimation::DOActionDatabaseRecord
	{
	public:
		::miHoYo::HYG::DOAnimation::DOTransitionTriggerClipConfig* config; // 0x38

		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOTransitionTriggerClipConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOTransitionTriggerClipConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TRANSITIONTRIGGERWRAPPER__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Int32 CompareTo(::miHoYo::HYG::DOAnimation::TransitionTriggerWrapper* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOAnimation::TransitionTriggerWrapper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TRANSITIONTRIGGERWRAPPER_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
