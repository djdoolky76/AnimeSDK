#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Diagnostics
{
	inline static constexpr unsigned int ForcedCrashCategory_TypeDefinitionIndex = 52752;

	enum class ForcedCrashCategory : ::System::Int32
	{
		AccessViolation = 0,
		FatalError = 1,
		Abort = 2,
		PureVirtualFunction = 3,
		MonoAbort = 4,
		UseAfterFree = 5,
		HeapBufferOverflow = 6,
		StackBufferOverflow = 7,
		GlobalBufferOverflow = 8,
		DoubleFree = 9,
	};
}
