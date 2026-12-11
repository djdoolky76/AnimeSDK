#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x73E5430)
#define PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x73E5460)
#define PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x73E5350)
#define PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x73E5500)
#define PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x73E5610)
#define PROTOBUF_SERIALIZERS_DATETIMESERIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E5980)
#define PROTOBUF_SERIALIZERS_DATETIMESERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x73E53F0)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int DateTimeSerializer_TypeDefinitionIndex = 37267;

	class DateTimeSerializer : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_expectedType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(DateTimeSerializer_TypeDefinitionIndex)->GetStaticField(0x1DF38, 2);
		}
		::System::Boolean includeKind; // 0x10
		::System::Boolean wellKnown; // 0x11

		::System::Void _ctor(::ProtoBuf::DataFormat F08F20966A501900, ::ProtoBuf::Meta::TypeModel* A73E239376206370)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat, ::ProtoBuf::Meta::TypeModel*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DATETIMESERIALIZER__CTOR_OFFSET))(this, F08F20966A501900, A73E239376206370);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DATETIMESERIALIZER__CCTOR_OFFSET))();
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_DATETIMESERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}
	};
}
