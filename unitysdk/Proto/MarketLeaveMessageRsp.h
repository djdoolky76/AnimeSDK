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

#define PROTO_MARKETLEAVEMESSAGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81AEAE0)
#define PROTO_MARKETLEAVEMESSAGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81AEFE0)
#define PROTO_MARKETLEAVEMESSAGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81AED40)
#define PROTO_MARKETLEAVEMESSAGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x81AEDE0)
#define PROTO_MARKETLEAVEMESSAGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AE9C0)
#define PROTO_MARKETLEAVEMESSAGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81AEC90)
#define PROTO_MARKETLEAVEMESSAGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81AE9B0)
#define PROTO_MARKETLEAVEMESSAGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81AEB30)
#define PROTO_MARKETLEAVEMESSAGERSP_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x81AF2B0)
#define PROTO_MARKETLEAVEMESSAGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81AEC50)
#define PROTO_MARKETLEAVEMESSAGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81AEFD0)
#define PROTO_MARKETLEAVEMESSAGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81AF2F0)
#define PROTO_MARKETLEAVEMESSAGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81AF100)
#define PROTO_MARKETLEAVEMESSAGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81AEE70)
#define PROTO_MARKETLEAVEMESSAGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AEA70)
#define PROTO_MARKETLEAVEMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81AF230)
#define PROTO_MARKETLEAVEMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81AF3E0)
#define PROTO_MARKETLEAVEMESSAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81AEAF0)
#define PROTO_MARKETLEAVEMESSAGERSP_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x81AEDD0)
#define PROTO_MARKETLEAVEMESSAGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81AF0F0)
#define PROTO_MARKETLEAVEMESSAGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81AF5A0)
#define PROTO_MARKETLEAVEMESSAGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81AF2C0)
#define PROTO_MARKETLEAVEMESSAGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81AF310)
#define PROTO_MARKETLEAVEMESSAGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81AEAC0)
#define PROTO_MARKETLEAVEMESSAGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81AEF80)

namespace Proto
{
	inline static constexpr unsigned int MarketLeaveMessageRsp_TypeDefinitionIndex = 28088;

	class MarketLeaveMessageRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarketLeaveMessageRsp_TypeDefinitionIndex)->GetStaticField(0x1CF80, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 messageId_; // 0x24

		::System::Void _ctor(::Proto::MarketLeaveMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MarketLeaveMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MarketLeaveMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MarketLeaveMessageRsp* CreateInstance()
		{
			return ((::Proto::MarketLeaveMessageRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MarketLeaveMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MessageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MarketLeaveMessageRsp* Clone()
		{
			return ((::Proto::MarketLeaveMessageRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_GET_MESSAGEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MarketLeaveMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::MarketLeaveMessageRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MarketLeaveMessageRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MarketLeaveMessageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGERSP_TOSTRING_OFFSET))(this);
		}
	};
}
