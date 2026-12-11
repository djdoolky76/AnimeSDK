#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf
{
	inline static constexpr unsigned int PrefixStyle_TypeDefinitionIndex = 28135;

	enum class PrefixStyle : ::System::Int32
	{
		None = 0,
		Base128 = 1,
		Fixed32 = 2,
		Fixed32BigEndian = 3,
	};
}
