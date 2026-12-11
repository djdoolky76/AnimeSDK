#pragma once
#include "unitysdk/unitysdk.h"

namespace HotProto
{
	inline static constexpr unsigned int ProtoFieldType_TypeDefinitionIndex = 11266;

	enum class ProtoFieldType : ::System::Int32
	{
		Double = 1,
		Float = 2,
		Int64 = 3,
		UInt64 = 4,
		Int32 = 5,
		Fixed64 = 6,
		Fixed32 = 7,
		Bool = 8,
		String = 9,
		Message = 11,
		Bytes = 12,
		UInt32 = 13,
		Enum = 14,
		SFixed32 = 15,
		SFixed64 = 16,
		SInt32 = 17,
		SInt64 = 18,
	};
}
