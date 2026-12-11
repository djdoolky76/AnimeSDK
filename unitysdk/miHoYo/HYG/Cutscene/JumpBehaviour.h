#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define MIHOYO_HYG_CUTSCENE_JUMPBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x9FFEED0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int JumpBehaviour_TypeDefinitionIndex = 23653;

	class JumpBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Double startTime; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_JUMPBEHAVIOUR__CTOR_OFFSET))(this);
		}
	};
}
