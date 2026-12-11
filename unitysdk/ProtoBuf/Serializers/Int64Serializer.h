#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_INT64SERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x7399140)
#define PROTOBUF_SERIALIZERS_INT64SERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x73990A0)
#define PROTOBUF_SERIALIZERS_INT64SERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x7399000)
#define PROTOBUF_SERIALIZERS_INT64SERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x7398DA0)
#define PROTOBUF_SERIALIZERS_INT64SERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x7398E80)
#define PROTOBUF_SERIALIZERS_INT64SERIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7399170)
#define PROTOBUF_SERIALIZERS_INT64SERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x7398D90)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int Int64Serializer_TypeDefinitionIndex = 37113;

	class Int64Serializer : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_expectedType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(Int64Serializer_TypeDefinitionIndex)->GetStaticField(0x1DF48, 2);
		}

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_INT64SERIALIZER__CTOR_OFFSET))(this, A73E239376206370);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_INT64SERIALIZER__CCTOR_OFFSET))();
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_INT64SERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_INT64SERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_INT64SERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_INT64SERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_INT64SERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}
	};
}
