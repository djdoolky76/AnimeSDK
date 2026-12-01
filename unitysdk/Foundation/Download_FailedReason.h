#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int Download_FailedReason_TypeDefinitionIndex = 7833;

	enum class Download_FailedReason : ::System::Int32
	{
		IOFailedInReceiveData = 10,
		CreateTempFileFailed = 11,
		FileLenghCheckFaild = 4,
		NullBufferInReceiveData = 9,
		ServerException = 5,
		RequestException = 6,
		TimeOut = 8,
		Other = 7,
		IOFailedInCompleteContent = 12,
		HashCheckFaild = 3,
		DiskNotEnough = 1,
		None = 0,
		NotReachable = 2,
	};
}
