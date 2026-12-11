#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define MIHOYO_HYG_CUTSCENE_SPEEDUPBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xA59D100)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int SpeedUpBehaviour_TypeDefinitionIndex = 25430;

	class SpeedUpBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SPEEDUPBEHAVIOUR__CTOR_OFFSET))(this);
		}
	};
}
