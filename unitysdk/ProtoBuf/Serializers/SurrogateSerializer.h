#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/TypeModel_CallbackType.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoTypeSerializer; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GETCONVERSION_OFFSET UNITYSDK_OFFSET(0x73C0AB0)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x73C0E30)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x73C0CA0)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x73C0CB0)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_HASCAST_OFFSET UNITYSDK_OFFSET(0x73C0390)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CALLBACK_OFFSET UNITYSDK_OFFSET(0x73C0D80)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C0820)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C0CC0)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_HASCALLBACKS_OFFSET UNITYSDK_OFFSET(0x73C1110)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x73C0E90)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x73C08C0)
#define PROTOBUF_SERIALIZERS_SURROGATESERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x73C0E40)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int SurrogateSerializer_TypeDefinitionIndex = 37193;

	class SurrogateSerializer : public ::System::Object
	{
	public:
		::System::Type* declaredType; // 0x10
		::System::Reflection::MethodInfo* fromTail; // 0x18
		::ProtoBuf::Serializers::IProtoTypeSerializer* rootTail; // 0x20
		::System::Type* forType; // 0x28
		::System::Reflection::MethodInfo* toTail; // 0x30

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* E9DF961E34798E4D, ::System::Type* AF1CE5BA2FF7C1A3, ::ProtoBuf::Serializers::IProtoTypeSerializer* FAC6FBF94B023638)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*, ::ProtoBuf::Serializers::IProtoTypeSerializer*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER__CTOR_OFFSET))(this, A73E239376206370, E9DF961E34798E4D, AF1CE5BA2FF7C1A3, FAC6FBF94B023638);
		}

		static ::System::Boolean HasCast(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::System::Type* F4191CE07968336A, ::System::Type* F057CEE851D2D769, ::System::Reflection::MethodInfo*& E6B49DF44A8CE329)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*, ::System::Type*, ::System::Reflection::MethodInfo*&))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_HASCAST_OFFSET))(A73E239376206370, F001312809ED3B48, F4191CE07968336A, F057CEE851D2D769, E6B49DF44A8CE329);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoTypeSerializer_CanCreateInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, B206610914361C19);
		}

		::System::Reflection::MethodInfo* GetConversion(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Boolean B0116AE5A212470E)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GETCONVERSION_OFFSET))(this, A73E239376206370, B0116AE5A212470E);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Object* ProtoBuf_Serializers_IProtoTypeSerializer_CreateInstance(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void ProtoBuf_Serializers_IProtoTypeSerializer_Callback(::System::Object* E195662459BB85EA, ::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::Meta::TypeModel_CallbackType, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CALLBACK_OFFSET))(this, E195662459BB85EA, A09DD6D4D357303E, EFF8DE3240CAF48C);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoTypeSerializer_HasCallbacks(::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::Meta::TypeModel_CallbackType))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SURROGATESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_HASCALLBACKS_OFFSET))(this, A09DD6D4D357303E);
		}
	};
}
