#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioPlayCarrierAsset; }

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_TtsPostPending_TypeDefinitionIndex = 15097;

	struct alignas(8) AudioManager_TtsPostPending
	{
		::System::UInt32 wEventID; // 0x10
		::System::Int32 sampleRate; // 0x14
		::System::Boolean pcm16Bit; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* audioObj; // 0x20
		::miHoYo::HYG::Audio::AudioPlayCarrierAsset* carrierAsset; // 0x28
		::System::Action_1<::System::Object*>* onStartPlay; // 0x30
		::System::Action* onEndPlay; // 0x38
	};
}
