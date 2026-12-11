#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

#define MIHOYO_HYG_CUTSCENE_BLACKSCREENBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xC6CBCF0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BlackScreenBehaviour_TypeDefinitionIndex = 13827;

	class BlackScreenBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::Color screenColor; // 0x10
		::System::Boolean keepBlackOnEnd; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENBEHAVIOUR__CTOR_OFFSET))(this);
		}
	};
}
