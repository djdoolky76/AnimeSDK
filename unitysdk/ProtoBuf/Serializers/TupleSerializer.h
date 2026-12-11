#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/TypeModel_CallbackType.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf::Meta { class RuntimeTypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Type; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class MemberInfo; }

#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GETMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x7173AD0)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x7173500)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x7173810)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x7173A00)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x7173CB0)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_HASCALLBACKS_OFFSET UNITYSDK_OFFSET(0x7173CC0)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CALLBACK_OFFSET UNITYSDK_OFFSET(0x7173C00)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7173770)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7173A10)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x7173170)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x7173840)
#define PROTOBUF_SERIALIZERS_TUPLESERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x7173D60)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int TupleSerializer_TypeDefinitionIndex = 36174;

	class TupleSerializer : public ::System::Object
	{
	public:
		::System::Reflection::ConstructorInfo* ctor; // 0x10
		::Il2CppArray<::System::Reflection::MemberInfo*>* members; // 0x18
		::Il2CppArray<::ProtoBuf::Serializers::IProtoSerializer*>* tails; // 0x20

		::System::Void _ctor(::ProtoBuf::Meta::RuntimeTypeModel* A73E239376206370, ::System::Reflection::ConstructorInfo* A314A1661E5ACEF6, ::Il2CppArray<::System::Reflection::MemberInfo*>* BF0D3B000699FE34)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::RuntimeTypeModel*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::System::Reflection::MemberInfo*>*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER__CTOR_OFFSET))(this, A73E239376206370, A314A1661E5ACEF6, BF0D3B000699FE34);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoTypeSerializer_CanCreateInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Object* GetValue(::System::Object* E6305A864FEE47A4, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GETVALUE_OFFSET))(this, E6305A864FEE47A4, A49D34EC4D431153);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Object* ProtoBuf_Serializers_IProtoTypeSerializer_CreateInstance(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Type* GetMemberType(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GETMEMBERTYPE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ProtoBuf_Serializers_IProtoTypeSerializer_Callback(::System::Object* E195662459BB85EA, ::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::Meta::TypeModel_CallbackType, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CALLBACK_OFFSET))(this, E195662459BB85EA, A09DD6D4D357303E, EFF8DE3240CAF48C);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Boolean HasCallbacks(::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::Meta::TypeModel_CallbackType))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_TUPLESERIALIZER_HASCALLBACKS_OFFSET))(this, A09DD6D4D357303E);
		}
	};
}
