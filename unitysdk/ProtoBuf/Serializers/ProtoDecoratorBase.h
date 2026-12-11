#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Serializers { class IProtoSerializer; }

#define PROTOBUF_SERIALIZERS_PROTODECORATORBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x6D95DF0)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int ProtoDecoratorBase_TypeDefinitionIndex = 26871;

	class ProtoDecoratorBase : public ::System::Object
	{
	public:
		::ProtoBuf::Serializers::IProtoSerializer* Tail; // 0x10

		::System::Void _ctor(::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Serializers::IProtoSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PROTODECORATORBASE__CTOR_OFFSET))(this, BC4C8EFB3586883F);
		}
	};
}
