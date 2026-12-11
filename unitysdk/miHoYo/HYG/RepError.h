#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepError_TypeDefinitionIndex = 30433;

	enum class RepError : ::System::Int32
	{
		None = 0,
		EndOfStream = 1,
		InvalidTag = 2,
		ContainerSizeExceeded = 3,
		RecursionDepthExceeded = 4,
		DuplicateDictionaryKey = 5,
		InvalidContainerCount = 6,
		IndexOutOfRange = 7,
		UnexpectedClassWireTag = 8,
		InvalidData = 9,
		DataSizeExceeded = 10,
		UnexpectException = 11,
		CheckFailed = 12,
		VarIntOverflow = 13,
		TrailingData = 14,
		UnexpectedTag = 15,
	};
}
