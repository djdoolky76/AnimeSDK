#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x649C290)
#define PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x649C550)
#define PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x649C710)
#define PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x649C5F0)
#define PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x649C2E0)
#define PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x649C2C0)
#define PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x649C700)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int TimeSpanSerializer_TypeDefinitionIndex = 29747;

	class TimeSpanSerializer : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_expectedType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(TimeSpanSerializer_TypeDefinitionIndex)->GetStaticField(0x14C48, 2);
		}
		::System::Boolean wellKnown; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ProtoBuf::DataFormat F08F20966A501900, ::ProtoBuf::Meta::TypeModel* A73E239376206370)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat, ::ProtoBuf::Meta::TypeModel*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER__CTOR_OFFSET))(this, F08F20966A501900, A73E239376206370);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TIMESPANSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}
	};
}
