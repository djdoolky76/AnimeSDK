#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int MonoChunkParser_State_TypeDefinitionIndex = 50246;

	enum class MonoChunkParser_State : ::System::Int32
	{
		None = 0,
		PartialSize = 1,
		Body = 2,
		BodyFinished = 3,
		Trailer = 4,
	};
}
