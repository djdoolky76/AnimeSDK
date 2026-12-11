#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/BclHelpers_NetObjectOptions.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x65E89E0)
#define PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x65E88A0)
#define PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x65E88B0)
#define PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x65E88C0)
#define PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x65E89F0)
#define PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x65E8830)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int NetObjectSerializer_TypeDefinitionIndex = 30575;

	class NetObjectSerializer : public ::System::Object
	{
	public:
		::System::Type* type; // 0x10
		::ProtoBuf::BclHelpers_NetObjectOptions options; // 0x18
		::System::Int32 key; // 0x1C

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::BclHelpers_NetObjectOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Int32, ::ProtoBuf::BclHelpers_NetObjectOptions))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER__CTOR_OFFSET))(this, A73E239376206370, F001312809ED3B48, A4976DFCF4542F84, ACC27FDF5E202582);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_NETOBJECTSERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}
	};
}
