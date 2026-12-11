#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VoiceActingConfigBase_1_SpeakerStatus_TypeDefinitionIndex = 7878;

	template <typename T>
	class VoiceActingConfigBase_1_SpeakerStatus : public ::System::Object
	{
	public:
		::System::UInt32 speaker; // 0x0
		::System::Int32 version; // 0x0
		::System::Object* status; // 0x0
	};
}
