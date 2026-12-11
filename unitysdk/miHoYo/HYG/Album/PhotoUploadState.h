#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoUploadState_TypeDefinitionIndex = 2396;

	enum class PhotoUploadState : ::System::Int32
	{
		None = 0,
		Pending = 1,
		Uploading = 2,
		Success = 3,
		Failed = 4,
	};
}
