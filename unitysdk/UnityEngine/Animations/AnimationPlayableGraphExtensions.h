#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/PlayableOutputHandle.h"

namespace System { class String; }
namespace UnityEngine { class Animator; }

#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEANIMATIONOUTPUT_OFFSET UNITYSDK_OFFSET(0x1501EE70)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_INTERNALSYNCUPDATEANDTIMEMODE_OFFSET UNITYSDK_OFFSET(0x1501EE50)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_SYNCUPDATEANDTIMEMODE_OFFSET UNITYSDK_OFFSET(0x1501EE60)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int AnimationPlayableGraphExtensions_TypeDefinitionIndex = 59899;

	class AnimationPlayableGraphExtensions : public ::System::Object
	{
	public:
		static ::System::Void InternalSyncUpdateAndTimeMode(::UnityEngine::Playables::PlayableGraph& B9480CA17D5C4EE5, ::UnityEngine::Animator* A8C06055CE674334)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph&, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_INTERNALSYNCUPDATEANDTIMEMODE_OFFSET))(B9480CA17D5C4EE5, A8C06055CE674334);
		}

		static ::System::Void SyncUpdateAndTimeMode(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::Animator* A8C06055CE674334)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_SYNCUPDATEANDTIMEMODE_OFFSET))(B9480CA17D5C4EE5, A8C06055CE674334);
		}

		static ::System::Boolean InternalCreateAnimationOutput(::UnityEngine::Playables::PlayableGraph& B9480CA17D5C4EE5, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Playables::PlayableOutputHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEANIMATIONOUTPUT_OFFSET))(B9480CA17D5C4EE5, E72BDBB74FF9E4A2, E60C781D5FF2FD9B);
		}
	};
}
