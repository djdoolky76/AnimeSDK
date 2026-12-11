#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int SDKDownloadKeepAliveEvent_TypeDefinitionIndex = 20116;

	enum class SDKDownloadKeepAliveEvent : ::System::Int32
	{
		Start = 0,
		Finish = 1,
		Failed = 2,
		Abort = 3,
	};
}
