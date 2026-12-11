#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Audio::Config { class ListenerAudioConfig_CamStateData; }

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int ListenerAudioConfig_CamStateEntry_TypeDefinitionIndex = 621;

	struct alignas(8) ListenerAudioConfig_CamStateEntry
	{
		::System::String* key; // 0x10
		::miHoYo::HYG::Audio::Config::ListenerAudioConfig_CamStateData* value; // 0x18
	};
}
