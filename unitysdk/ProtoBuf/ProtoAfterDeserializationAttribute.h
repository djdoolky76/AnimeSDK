#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PROTOBUF_PROTOAFTERDESERIALIZATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x65FC3D0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoAfterDeserializationAttribute_TypeDefinitionIndex = 30630;

	class ProtoAfterDeserializationAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOAFTERDESERIALIZATIONATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
