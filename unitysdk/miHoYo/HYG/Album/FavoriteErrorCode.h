#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int FavoriteErrorCode_TypeDefinitionIndex = 13104;

	enum class FavoriteErrorCode : ::System::Int32
	{
		Success = 0,
		AlreadyFavorited = 1,
		AlreadyUnfavorited = 2,
		OperationInProgress = 3,
		UploadFailed = 4,
		ServerError = 5,
		DownloadInProgress = 6,
		LimitExceeded = 7,
	};
}
