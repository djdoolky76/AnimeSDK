#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int TypeModel_CallbackType_TypeDefinitionIndex = 37154;

	enum class TypeModel_CallbackType : ::System::Int32
	{
		BeforeSerialize = 0,
		AfterSerialize = 1,
		BeforeDeserialize = 2,
		AfterDeserialize = 3,
	};
}
