#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int FtpWebRequest_RequestStage_TypeDefinitionIndex = 50619;

	enum class FtpWebRequest_RequestStage : ::System::Int32
	{
		CheckForError = 0,
		RequestStarted = 1,
		WriteReady = 2,
		ReadReady = 3,
		ReleaseConnection = 4,
	};
}
