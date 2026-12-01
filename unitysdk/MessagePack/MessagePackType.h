#pragma once
#include "unitysdk/unitysdk.h"

namespace MessagePack
{
	inline static constexpr unsigned int MessagePackType_TypeDefinitionIndex = 30845;

	enum class MessagePackType : ::System::Byte
	{
		Array = 7,
		Float = 4,
		Unknown = 0,
		String = 5,
		Binary = 6,
		Nil = 2,
		Integer = 1,
		Map = 8,
		Extension = 9,
		Boolean = 3,
	};
}
