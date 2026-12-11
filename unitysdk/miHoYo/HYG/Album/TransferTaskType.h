#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int TransferTaskType_TypeDefinitionIndex = 4884;

	enum class TransferTaskType : ::System::Int32
	{
		Download = 0,
		DownloadToMemory = 1,
		Upload = 2,
		UploadData = 3,
	};
}
