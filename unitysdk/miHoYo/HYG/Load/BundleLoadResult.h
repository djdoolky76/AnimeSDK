#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int BundleLoadResult_TypeDefinitionIndex = 38695;

	enum class BundleLoadResult : ::System::Int32
	{
		Undefined = 0,
		Succeeded = 1,
		FileNotExists = 2,
		DownloadFailed = 3,
		LoadFailed = 4,
		AbortedByUser = 5,
		AbortedBySystem = 6,
	};
}
