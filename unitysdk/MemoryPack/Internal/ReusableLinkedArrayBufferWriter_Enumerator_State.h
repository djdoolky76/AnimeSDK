#pragma once
#include "unitysdk/unitysdk.h"

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int ReusableLinkedArrayBufferWriter_Enumerator_State_TypeDefinitionIndex = 59534;

	enum class ReusableLinkedArrayBufferWriter_Enumerator_State : ::System::Int32
	{
		FirstBuffer = 0,
		BuffersInit = 1,
		BuffersIterate = 2,
		Current = 3,
		End = 4,
	};
}
