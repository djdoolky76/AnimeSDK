#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCE84CC0)
#define MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xCE84C80)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DoSendEventOnReceiveEventTrack_TypeDefinitionIndex = 16543;

	class DoSendEventOnReceiveEventTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTTRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTTRACK__CTOR_1_OFFSET))(this);
		}
	};
}
