#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/PlayableOutputHandle.h"

namespace System { class String; }

#define UNITYENGINE_AUDIO_AUDIOPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEAUDIOOUTPUT_OFFSET UNITYSDK_OFFSET(0x150255D0)

namespace UnityEngine::Audio
{
	inline static constexpr unsigned int AudioPlayableGraphExtensions_TypeDefinitionIndex = 61184;

	class AudioPlayableGraphExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean InternalCreateAudioOutput(::UnityEngine::Playables::PlayableGraph& B9480CA17D5C4EE5, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Playables::PlayableOutputHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableGraph&, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIO_AUDIOPLAYABLEGRAPHEXTENSIONS_INTERNALCREATEAUDIOOUTPUT_OFFSET))(B9480CA17D5C4EE5, E72BDBB74FF9E4A2, E60C781D5FF2FD9B);
		}
	};
}
