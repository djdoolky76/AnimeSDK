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

#define PROTO_MARKETMESSAGECANCELLIKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF7160)
#define PROTO_MARKETMESSAGECANCELLIKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FF6F40)
#define PROTO_MARKETMESSAGECANCELLIKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FF7080)
#define PROTO_MARKETMESSAGECANCELLIKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FF6A40)
#define PROTO_MARKETMESSAGECANCELLIKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF7170)
#define PROTO_MARKETMESSAGECANCELLIKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FF7220)
#define PROTO_MARKETMESSAGECANCELLIKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FF6CC0)
#define PROTO_MARKETMESSAGECANCELLIKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF6920)
#define PROTO_MARKETMESSAGECANCELLIKERSP_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x7FF6C30)
#define PROTO_MARKETMESSAGECANCELLIKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FF6F00)
#define PROTO_MARKETMESSAGECANCELLIKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FF6CD0)
#define PROTO_MARKETMESSAGECANCELLIKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FF72D0)
#define PROTO_MARKETMESSAGECANCELLIKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF7060)
#define PROTO_MARKETMESSAGECANCELLIKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FF6AD0)
#define PROTO_MARKETMESSAGECANCELLIKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF7110)
#define PROTO_MARKETMESSAGECANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF6C40)
#define PROTO_MARKETMESSAGECANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF6D10)
#define PROTO_MARKETMESSAGECANCELLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF68E0)
#define PROTO_MARKETMESSAGECANCELLIKERSP_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x7FF6D00)
#define PROTO_MARKETMESSAGECANCELLIKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FF7050)
#define PROTO_MARKETMESSAGECANCELLIKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FF6ED0)
#define PROTO_MARKETMESSAGECANCELLIKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FF7400)
#define PROTO_MARKETMESSAGECANCELLIKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF7430)
#define PROTO_MARKETMESSAGECANCELLIKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FF6BE0)
#define PROTO_MARKETMESSAGECANCELLIKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF6CE0)

namespace Proto
{
	inline static constexpr unsigned int MarketMessageCancelLikeRsp_TypeDefinitionIndex = 40310;

	class MarketMessageCancelLikeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageCancelLikeRsp_TypeDefinitionIndex)->GetStaticField(0x1CF88, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 messageId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MarketMessageCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MarketMessageCancelLikeRsp* Clone()
		{
			return ((::Proto::MarketMessageCancelLikeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_MessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_GET_MESSAGEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::MarketMessageCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MarketMessageCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_MessageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::MarketMessageCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::MarketMessageCancelLikeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MarketMessageCancelLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MarketMessageCancelLikeRsp* CreateInstance()
		{
			return ((::Proto::MarketMessageCancelLikeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::MarketMessageCancelLikeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::MarketMessageCancelLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
