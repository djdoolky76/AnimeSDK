#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int MetaType_AttributeFamily_TypeDefinitionIndex = 29576;

	enum class MetaType_AttributeFamily : ::System::Int32
	{
		None = 0,
		ProtoBuf = 1,
		DataContractSerialier = 2,
		XmlSerializer = 4,
		AutoTuple = 8,
	};
}
