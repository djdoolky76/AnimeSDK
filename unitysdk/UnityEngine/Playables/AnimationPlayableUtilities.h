#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationClipPlayable.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }

#define UNITYENGINE_PLAYABLES_ANIMATIONPLAYABLEUTILITIES_PLAYCLIP_OFFSET UNITYSDK_OFFSET(0x15023B10)
#define UNITYENGINE_PLAYABLES_ANIMATIONPLAYABLEUTILITIES_PLAY_OFFSET UNITYSDK_OFFSET(0x150239A0)

namespace UnityEngine::Playables
{
	inline static constexpr unsigned int AnimationPlayableUtilities_TypeDefinitionIndex = 59923;

	class AnimationPlayableUtilities : public ::System::Object
	{
	public:
		static ::System::Void Play(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_ANIMATIONPLAYABLEUTILITIES_PLAY_OFFSET))(A8C06055CE674334, E24F2F5AE57FDDE6, B9480CA17D5C4EE5);
		}

		static ::UnityEngine::Animations::AnimationClipPlayable PlayClip(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimationClip* EB780E04E31A524D, ::UnityEngine::Playables::PlayableGraph& B9480CA17D5C4EE5)
		{
			return ((::UnityEngine::Animations::AnimationClipPlayable(*)(::UnityEngine::Animator*, ::UnityEngine::AnimationClip*, ::UnityEngine::Playables::PlayableGraph&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLAYABLES_ANIMATIONPLAYABLEUTILITIES_PLAYCLIP_OFFSET))(A8C06055CE674334, EB780E04E31A524D, B9480CA17D5C4EE5);
		}
	};
}
