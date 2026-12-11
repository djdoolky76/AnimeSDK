#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO
{
	inline static constexpr unsigned int FileOptions_TypeDefinitionIndex = 41832;

	enum class FileOptions : ::System::Int32
	{
		None = 0,
		WriteThrough = -2147483648,
		Asynchronous = 1073741824,
		RandomAccess = 268435456,
		DeleteOnClose = 67108864,
		SequentialScan = 134217728,
		Encrypted = 16384,
	};
}
