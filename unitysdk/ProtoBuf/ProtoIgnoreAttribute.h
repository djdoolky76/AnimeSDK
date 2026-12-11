#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PROTOBUF_PROTOIGNOREATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6D6C0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoIgnoreAttribute_TypeDefinitionIndex = 33073;

	class ProtoIgnoreAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOIGNOREATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
