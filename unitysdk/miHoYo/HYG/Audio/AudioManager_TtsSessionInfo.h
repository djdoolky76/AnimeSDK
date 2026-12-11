#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Audio { class TtsAudioSession; }

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_TtsSessionInfo_TypeDefinitionIndex = 15095;

	struct alignas(8) AudioManager_TtsSessionInfo
	{
		::System::UInt32 playingID; // 0x10
		::System::UInt32 eventGuid; // 0x14
		::miHoYo::HYG::Audio::TtsAudioSession* session; // 0x18
	};
}
