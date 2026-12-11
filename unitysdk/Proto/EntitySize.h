#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYSIZE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x631D9B0)
#define PROTO_ENTITYSIZE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x631DBC0)
#define PROTO_ENTITYSIZE_CLEAR_OFFSET UNITYSDK_OFFSET(0x631D950)
#define PROTO_ENTITYSIZE_CLONE_OFFSET UNITYSDK_OFFSET(0x631D6C0)
#define PROTO_ENTITYSIZE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631D8A0)
#define PROTO_ENTITYSIZE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x631D9F0)
#define PROTO_ENTITYSIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x631D4D0)
#define PROTO_ENTITYSIZE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631D390)
#define PROTO_ENTITYSIZE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x631D970)
#define PROTO_ENTITYSIZE_GET_X_OFFSET UNITYSDK_OFFSET(0x631DCC0)
#define PROTO_ENTITYSIZE_GET_Y_OFFSET UNITYSDK_OFFSET(0x631DCD0)
#define PROTO_ENTITYSIZE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x631D4B0)
#define PROTO_ENTITYSIZE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x631D1C0)
#define PROTO_ENTITYSIZE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x631D7A0)
#define PROTO_ENTITYSIZE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631D910)
#define PROTO_ENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x631DAA0)
#define PROTO_ENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x631D510)
#define PROTO_ENTITYSIZE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631D360)
#define PROTO_ENTITYSIZE_SET_X_OFFSET UNITYSDK_OFFSET(0x631D9A0)
#define PROTO_ENTITYSIZE_SET_Y_OFFSET UNITYSDK_OFFSET(0x631D890)
#define PROTO_ENTITYSIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x631D4E0)
#define PROTO_ENTITYSIZE_WRITETO_OFFSET UNITYSDK_OFFSET(0x631D9C0)
#define PROTO_ENTITYSIZE__CCTOR_OFFSET UNITYSDK_OFFSET(0x631DB20)
#define PROTO_ENTITYSIZE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x631D340)
#define PROTO_ENTITYSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x631D2F0)

namespace Proto
{
	inline static constexpr unsigned int EntitySize_TypeDefinitionIndex = 28970;

	class EntitySize : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntitySize_TypeDefinitionIndex)->GetStaticField(0x126B0, 2);
		}
		::System::UInt32 y_; // 0x20
		::System::UInt32 x_; // 0x24

		::System::Void _ctor(::Proto::EntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntitySize* Clone()
		{
			return ((::Proto::EntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_CLONE_OFFSET))(this);
		}

		::System::Void set_Y(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EntitySize* CreateInstance()
		{
			return ((::Proto::EntitySize*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntitySize*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntitySize*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_GET_PARSER_OFFSET))();
		}

		::System::Void set_X(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntitySize*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_X()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_GET_X_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Y()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSIZE_GET_Y_OFFSET))(this);
		}
	};
}
