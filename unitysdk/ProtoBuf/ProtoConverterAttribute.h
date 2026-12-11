#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PROTOBUF_PROTOCONVERTERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x817AC70)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoConverterAttribute_TypeDefinitionIndex = 27964;

	class ProtoConverterAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOCONVERTERATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
