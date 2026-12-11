#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PROTOBUF_PROTOBEFOREDESERIALIZATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x81FAA70)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoBeforeDeserializationAttribute_TypeDefinitionIndex = 28265;

	class ProtoBeforeDeserializationAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOBEFOREDESERIALIZATIONATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
