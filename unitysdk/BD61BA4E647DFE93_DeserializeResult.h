#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BD61BA4E647DFE93_DeserializeResult_TypeDefinitionIndex = 21545;

enum class BD61BA4E647DFE93_DeserializeResult : ::System::Int32
{
	Succeed = 0,
	NeedCombine = 1,
	DataLengthLessThanFlags = 2,
	DataLengthUnexcepted = 3,
	HeadMagicUnmatched = 4,
	EndMagicUnmatched = 5,
	HeadParseFailed = 6,
	DecompressFailed = 7,
	Unexcepted = 8,
};
