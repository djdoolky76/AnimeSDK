#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO::Compression
{
	inline static constexpr unsigned int BrotliEncoderOperation_TypeDefinitionIndex = 61682;

	enum class BrotliEncoderOperation : ::System::Int32
	{
		Process = 0,
		Flush = 1,
		Finish = 2,
		EmitMetadata = 3,
	};
}
