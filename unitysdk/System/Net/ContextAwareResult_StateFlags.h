#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int ContextAwareResult_StateFlags_TypeDefinitionIndex = 50629;

	enum class ContextAwareResult_StateFlags : ::System::Byte
	{
		None = 0,
		CaptureIdentity = 1,
		CaptureContext = 2,
		ThreadSafeContextCopy = 4,
		PostBlockStarted = 8,
		PostBlockFinished = 16,
	};
}
