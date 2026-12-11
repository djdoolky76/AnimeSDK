#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/ProtoTypeCode.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_ENUMTOWIRE_OFFSET UNITYSDK_OFFSET(0x72E0890)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x72E1110)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x72E12B0)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x72E1070)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x72E1210)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_READ_OFFSET UNITYSDK_OFFSET(0x72E0D90)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_WIRETOENUM_OFFSET UNITYSDK_OFFSET(0x72E0EE0)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER_WRITE_OFFSET UNITYSDK_OFFSET(0x72E0660)
#define PROTOBUF_SERIALIZERS_ENUMSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x7287890)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int EnumSerializer_TypeDefinitionIndex = 36993;

	class EnumSerializer : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* map; // 0x10
		::System::Type* enumType; // 0x18

		::System::Void _ctor(::System::Type* EE10EA112ED07760, ::Il2CppArray<::System::Object*>* EF30CD605774051C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER__CTOR_OFFSET))(this, EE10EA112ED07760, EF30CD605774051C);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Object* WireToEnum(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_WIRETOENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 EnumToWire(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_ENUMTOWIRE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean ProtoBuf_Serializers_IProtoSerializer_get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_PROTOBUF_SERIALIZERS_IPROTOSERIALIZER_GET_RETURNSVALUE_OFFSET))(this);
		}

		::ProtoBuf::ProtoTypeCode GetTypeCode()
		{
			return ((::ProtoBuf::ProtoTypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_GETTYPECODE_OFFSET))(this);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_ENUMSERIALIZER_GET_EXPECTEDTYPE_OFFSET))(this);
		}
	};
}
