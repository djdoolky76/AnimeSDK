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

#define PROTO_MARKETMESSAGELIKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66B5870)
#define PROTO_MARKETMESSAGELIKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66B54A0)
#define PROTO_MARKETMESSAGELIKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66B50B0)
#define PROTO_MARKETMESSAGELIKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66B4E10)
#define PROTO_MARKETMESSAGELIKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B55B0)
#define PROTO_MARKETMESSAGELIKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66B5000)
#define PROTO_MARKETMESSAGELIKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66B56B0)
#define PROTO_MARKETMESSAGELIKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B4CF0)
#define PROTO_MARKETMESSAGELIKERSP_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x66B5810)
#define PROTO_MARKETMESSAGELIKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66B5460)
#define PROTO_MARKETMESSAGELIKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66B5880)
#define PROTO_MARKETMESSAGELIKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66B5820)
#define PROTO_MARKETMESSAGELIKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B5150)
#define PROTO_MARKETMESSAGELIKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66B4EA0)
#define PROTO_MARKETMESSAGELIKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B5660)
#define PROTO_MARKETMESSAGELIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B5790)
#define PROTO_MARKETMESSAGELIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66B52A0)
#define PROTO_MARKETMESSAGELIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B4CB0)
#define PROTO_MARKETMESSAGELIKERSP_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x66B4C70)
#define PROTO_MARKETMESSAGELIKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66B5140)
#define PROTO_MARKETMESSAGELIKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66B4C80)
#define PROTO_MARKETMESSAGELIKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66B5840)
#define PROTO_MARKETMESSAGELIKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66B56C0)
#define PROTO_MARKETMESSAGELIKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66B4FB0)
#define PROTO_MARKETMESSAGELIKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66B5280)

namespace Proto
{
	inline static constexpr unsigned int MarketMessageLikeRsp_TypeDefinitionIndex = 31023;

	class MarketMessageLikeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageLikeRsp_TypeDefinitionIndex)->GetStaticField(0x160F8, 2);
		}
		::System::UInt32 messageId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MarketMessageLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MessageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MarketMessageLikeRsp* Clone()
		{
			return ((::Proto::MarketMessageLikeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MarketMessageLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::MarketMessageLikeRsp* CreateInstance()
		{
			return ((::Proto::MarketMessageLikeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MarketMessageLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MarketMessageLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_GET_MESSAGEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MarketMessageLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MarketMessageLikeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MarketMessageLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::MarketMessageLikeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
