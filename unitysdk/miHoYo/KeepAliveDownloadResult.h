#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int KeepAliveDownloadResult_TypeDefinitionIndex = 25492;

	enum class KeepAliveDownloadResult : ::System::Int32
	{
		Downloading = 0,
		Success = 1,
		Failed = 2,
	};
}
