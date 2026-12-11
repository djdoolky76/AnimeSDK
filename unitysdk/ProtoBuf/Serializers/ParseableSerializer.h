#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_GETCUSTOMTOSTRING_OFFSET UNITYSDK_OFFSET(0x6B80830)
#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x6B80AC0)
#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x6B80F30)
#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x6B80AF0)
#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x6B80940)
#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_TRYCREATE_OFFSET UNITYSDK_OFFSET(0x6B80C90)
#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x6B80B90)
#define PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x6B80F20)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int ParseableSerializer_TypeDefinitionIndex = 33401;

	class ParseableSerializer : public ::System::Object
	{
	public:
		::System::Reflection::MethodInfo* parse; // 0x10

		::System::Void _ctor(::System::Reflection::MethodInfo* A30728BED836A4C2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER__CTOR_OFFSET))(this, A30728BED836A4C2);
		}

		static ::System::Reflection::MethodInfo* GetCustomToString(::System::Type* F001312809ED3B48)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_GETCUSTOMTOSTRING_OFFSET))(F001312809ED3B48);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		static ::ProtoBuf::Serializers::ParseableSerializer* TryCreate(::System::Type* F001312809ED3B48, ::ProtoBuf::Meta::TypeModel* A73E239376206370)
		{
			return ((::ProtoBuf::Serializers::ParseableSerializer*(*)(::System::Type*, ::ProtoBuf::Meta::TypeModel*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_TRYCREATE_OFFSET))(F001312809ED3B48, A73E239376206370);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_PARSEABLESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}
	};
}
