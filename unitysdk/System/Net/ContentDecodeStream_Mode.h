#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int ContentDecodeStream_Mode_TypeDefinitionIndex = 49666;

	enum class ContentDecodeStream_Mode : ::System::Int32
	{
		GZip = 0,
		Deflate = 1,
	};
}
