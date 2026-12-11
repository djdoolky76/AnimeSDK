#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_THREESTAGESWITCH_STAGECHANGEDEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F9900)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ThreeStageSwitch_StageChangedEvent_TypeDefinitionIndex = 17288;

	class ThreeStageSwitch_StageChangedEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_STAGECHANGEDEVENT__CTOR_OFFSET))(this);
		}
	};
}
