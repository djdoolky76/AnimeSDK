#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PROTOBUF_PROTOBEFORESERIALIZATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x63F1C70)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoBeforeSerializationAttribute_TypeDefinitionIndex = 29480;

	class ProtoBeforeSerializationAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOBEFORESERIALIZATIONATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
