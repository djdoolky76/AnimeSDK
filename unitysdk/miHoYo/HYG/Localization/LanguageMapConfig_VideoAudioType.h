#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LanguageMapConfig_VideoAudioType_TypeDefinitionIndex = 18667;

	enum class LanguageMapConfig_VideoAudioType : ::System::Int32
	{
		Off = -1,
		Chinese = 0,
		Japanese = 1,
		English = 2,
		Korean = 3,
		Auto = 100,
		AudioSetting = 101,
	};
}
