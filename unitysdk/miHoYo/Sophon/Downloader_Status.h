#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_Status_TypeDefinitionIndex = 46833;

	enum class Downloader_Status : ::System::Int32
	{
		Pending = 0,
		Start = 1,
		Progressing = 2,
		Verifying = 3,
		Cancelling = 4,
		Cancelled = 5,
		Failed = 6,
		Success = 7,
		Duplicated = 8,
		Prepared = 9,
		PreProcessing = 10,
	};
}
