#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Networking
{
	inline static constexpr unsigned int UnityWebRequest_Result_TypeDefinitionIndex = 61022;

	enum class UnityWebRequest_Result : ::System::Int32
	{
		InProgress = 0,
		Success = 1,
		ConnectionError = 2,
		ProtocolError = 3,
		DataProcessingError = 4,
	};
}
