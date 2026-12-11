#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_LogSeverity_TypeDefinitionIndex = 46844;

	enum class Downloader_LogSeverity : ::System::Int32
	{
		Info = 0,
		Warning = 1,
		Error = 2,
		Fatal = 3,
	};
}
