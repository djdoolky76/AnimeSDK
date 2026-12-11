#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int ResourceLoadFailureReason_TypeDefinitionIndex = 32841;

	enum class ResourceLoadFailureReason : ::System::Int32
	{
		NoSuchAsset = 0,
		BundleFileDoesNotExist = 1,
		ErrorDownloadingBundle = 2,
		ErrorLoadingBundle = 3,
		ErrorLoadingAsset = 4,
		ErrorLoadingAssetRequest = 5,
		TimeOut = 6,
		UserAborted = 7,
		SystemAborted = 8,
		Unspecified = 9,
		UseCachedAssetButHandleHasBeenDismissed = 10,
	};
}
