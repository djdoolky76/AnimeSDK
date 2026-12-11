#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int FtpMethodFlags_TypeDefinitionIndex = 50366;

	enum class FtpMethodFlags : ::System::Int32
	{
		None = 0,
		IsDownload = 1,
		IsUpload = 2,
		TakesParameter = 4,
		MayTakeParameter = 8,
		DoesNotTakeParameter = 16,
		ParameterIsDirectory = 32,
		ShouldParseForResponseUri = 64,
		HasHttpCommand = 128,
		MustChangeWorkingDirectoryToPath = 256,
	};
}
