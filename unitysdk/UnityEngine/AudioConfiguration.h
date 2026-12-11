#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AudioSpeakerMode.h"

namespace UnityEngine
{
	inline static constexpr unsigned int AudioConfiguration_TypeDefinitionIndex = 61174;

	struct alignas(4) AudioConfiguration
	{
		::UnityEngine::AudioSpeakerMode speakerMode; // 0x10
		::System::Int32 dspBufferSize; // 0x14
		::System::Int32 sampleRate; // 0x18
		::System::Int32 numRealVoices; // 0x1C
		::System::Int32 numVirtualVoices; // 0x20
	};
}
