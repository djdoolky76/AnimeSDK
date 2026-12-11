#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudPhotoDownloadState_TypeDefinitionIndex = 4005;

	enum class CloudPhotoDownloadState : ::System::Int32
	{
		None = 0,
		Downloading = 1,
		Success = 2,
		Failed = 3,
		Expired = 4,
	};
}
