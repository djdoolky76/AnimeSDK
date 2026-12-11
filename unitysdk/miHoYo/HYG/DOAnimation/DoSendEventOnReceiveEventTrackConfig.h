#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA398250)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DoSendEventOnReceiveEventTrackConfig_TypeDefinitionIndex = 24721;

	class DoSendEventOnReceiveEventTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTTRACKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
