#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Video
{
	inline static constexpr unsigned int VideoAudioType_TypeDefinitionIndex = 18766;

	enum class VideoAudioType : ::System::Int32
	{
		Off = -1,
		Chinese = 0,
		English = 1,
		Japanese = 2,
		Korean = 3,
		Auto = 100,
		AudioSetting = 101,
	};
}
