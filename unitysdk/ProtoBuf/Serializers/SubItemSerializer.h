#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/TypeModel_CallbackType.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf::Serializers { class ISerializerProxy; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x7D4D380)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x7D4D1D0)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x7D4DCF0)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x7D4DC10)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x7D4D270)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CALLBACK_OFFSET UNITYSDK_OFFSET(0x7D4DA20)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4D5F0)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4D420)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_HASCALLBACKS_OFFSET UNITYSDK_OFFSET(0x7D4D7B0)
#define PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x7D4D980)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int SubItemSerializer_TypeDefinitionIndex = 38972;

	class SubItemSerializer : public ::System::Object
	{
	public:
		::ProtoBuf::Serializers::ISerializerProxy* proxy; // 0x10
		::System::Type* type; // 0x18
		::System::Boolean recursionCheck; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 key; // 0x24

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::Serializers::ISerializerProxy* AF8DFD83196701C8, ::System::Boolean EE8F60124141A2E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Int32, ::ProtoBuf::Serializers::ISerializerProxy*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER__CTOR_OFFSET))(this, F001312809ED3B48, A4976DFCF4542F84, AF8DFD83196701C8, EE8F60124141A2E7);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Void ProtoBuf_Serializers_IProtoSerializer_Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Type* ProtoBuf_Serializers_IProtoSerializer_get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Object* ProtoBuf_Serializers_IProtoTypeSerializer_CreateInstance(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CREATEINSTANCE_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoTypeSerializer_CanCreateInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CANCREATEINSTANCE_OFFSET))(this);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoTypeSerializer_HasCallbacks(::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::Meta::TypeModel_CallbackType))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_HASCALLBACKS_OFFSET))(this, A09DD6D4D357303E);
		}

		::System::Void ProtoBuf_Serializers_IProtoTypeSerializer_Callback(::System::Object* E195662459BB85EA, ::ProtoBuf::Meta::TypeModel_CallbackType A09DD6D4D357303E, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::Meta::TypeModel_CallbackType, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOTYPESERIALIZER_CALLBACK_OFFSET))(this, E195662459BB85EA, A09DD6D4D357303E, EFF8DE3240CAF48C);
		}

		::System::Object* ProtoBuf_Serializers_IProtoSerializer_Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_SUBITEMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}
	};
}
