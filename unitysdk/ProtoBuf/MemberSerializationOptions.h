#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf
{
	inline static constexpr unsigned int MemberSerializationOptions_TypeDefinitionIndex = 34168;

	enum class MemberSerializationOptions : ::System::Int32
	{
		None = 0,
		Packed = 1,
		Required = 2,
		AsReference = 4,
		DynamicType = 8,
		OverwriteList = 16,
		AsReferenceHasValue = 32,
	};
}
