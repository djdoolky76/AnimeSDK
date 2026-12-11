#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Playables/PlayableHandle.h"

namespace UnityEngine { class AnimationClip; }

#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEEXTENSIONS_SETANIMATEDPROPERTIESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1501F7D0)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int AnimationPlayableExtensions_TypeDefinitionIndex = 59910;

	class AnimationPlayableExtensions : public ::System::Object
	{
	public:
		static ::System::Void SetAnimatedPropertiesInternal(::UnityEngine::Playables::PlayableHandle& E24F2F5AE57FDDE6, ::UnityEngine::AnimationClip* E951D758D79798A8)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableHandle&, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEEXTENSIONS_SETANIMATEDPROPERTIESINTERNAL_OFFSET))(E24F2F5AE57FDDE6, E951D758D79798A8);
		}
	};
}
