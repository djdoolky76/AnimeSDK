#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int FtpControlStream_GetPathOption_TypeDefinitionIndex = 50023;

	enum class FtpControlStream_GetPathOption : ::System::Int32
	{
		Normal = 0,
		AssumeFilename = 1,
		AssumeNoFilename = 2,
	};
}
