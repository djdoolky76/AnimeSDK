#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO::Compression
{
	inline static constexpr unsigned int BrotliEncoderParameter_TypeDefinitionIndex = 61680;

	enum class BrotliEncoderParameter : ::System::Int32
	{
		Mode = 0,
		Quality = 1,
		LGWin = 2,
		LGBlock = 3,
		LCModeling = 4,
		SizeHint = 5,
	};
}
