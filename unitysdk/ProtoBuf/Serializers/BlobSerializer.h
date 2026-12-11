#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_BLOBSERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x67E2330)
#define PROTOBUF_SERIALIZERS_BLOBSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x67E2190)
#define PROTOBUF_SERIALIZERS_BLOBSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x67E2360)
#define PROTOBUF_SERIALIZERS_BLOBSERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x67E2400)
#define PROTOBUF_SERIALIZERS_BLOBSERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x67E2230)
#define PROTOBUF_SERIALIZERS_BLOBSERIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x67E2160)
#define PROTOBUF_SERIALIZERS_BLOBSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x67E2180)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int BlobSerializer_TypeDefinitionIndex = 26596;

	class BlobSerializer : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_expectedType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(BlobSerializer_TypeDefinitionIndex)->GetStaticField(0x172A0, 2);
		}
		::System::Boolean overwriteList; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_BLOBSERIALIZER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Boolean BC746D4576A34676)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_BLOBSERIALIZER__CTOR_OFFSET))(this, A73E239376206370, BC746D4576A34676);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_BLOBSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_BLOBSERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_BLOBSERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_BLOBSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_BLOBSERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}
	};
}
