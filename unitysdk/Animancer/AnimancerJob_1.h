#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"

namespace Animancer
{
	inline static constexpr unsigned int AnimancerJob_1_TypeDefinitionIndex = 58034;

	template <typename T>
	class AnimancerJob_1 : public ::System::Object
	{
	public:
		T _Job; // 0x0
		::UnityEngine::Animations::AnimationScriptPlayable _Playable; // 0x0
	};
}
