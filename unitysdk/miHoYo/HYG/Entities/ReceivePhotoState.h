#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReceivePhotoState_TypeDefinitionIndex = 13204;

	enum class ReceivePhotoState : ::System::Int32
	{
		FailedUpload = 0,
		Downloading = 1,
		FailedDownload = 2,
		Downloaded = 3,
	};
}
