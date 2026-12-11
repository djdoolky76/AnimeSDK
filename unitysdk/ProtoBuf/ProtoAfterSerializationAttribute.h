#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PROTOBUF_PROTOAFTERSERIALIZATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x6C5E360)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoAfterSerializationAttribute_TypeDefinitionIndex = 33929;

	class ProtoAfterSerializationAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOAFTERSERIALIZATIONATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
