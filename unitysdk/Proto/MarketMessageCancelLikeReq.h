#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MarketMessageBoardAreaType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MARKETMESSAGECANCELLIKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6598A00)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65987C0)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6598730)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6598010)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6598BA0)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6598410)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6598380)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x6598A30)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6598260)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x6598B90)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x6598580)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65983D0)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6598A20)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6598B60)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6598600)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65980B0)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6598590)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65984D0)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6598C50)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6598220)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x6598390)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x6598B20)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x6598A40)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6598A10)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65983A0)
#define PROTO_MARKETMESSAGECANCELLIKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6598B30)
#define PROTO_MARKETMESSAGECANCELLIKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6598A50)
#define PROTO_MARKETMESSAGECANCELLIKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65981C0)
#define PROTO_MARKETMESSAGECANCELLIKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65985E0)

namespace Proto
{
	inline static constexpr unsigned int MarketMessageCancelLikeReq_TypeDefinitionIndex = 30387;

	class MarketMessageCancelLikeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageCancelLikeReq_TypeDefinitionIndex)->GetStaticField(0x15538, 2);
		}
		::System::UInt32 marketId_; // 0x20
		::System::UInt32 messageId_; // 0x24
		::System::UInt32 playerUid_; // 0x28
		::Proto::MarketMessageBoardAreaType areaType_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MarketMessageCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MarketMessageCancelLikeReq* Clone()
		{
			return ((::Proto::MarketMessageCancelLikeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MarketMessageCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MarketMessageCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AreaType(::Proto::MarketMessageBoardAreaType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageBoardAreaType))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_SET_AREATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::MarketMessageCancelLikeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_GET_MESSAGEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MarketMessageCancelLikeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MarketMessageCancelLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MarketMessageCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_GET_PLAYERUID_OFFSET))(this);
		}

		::Proto::MarketMessageBoardAreaType get_AreaType()
		{
			return ((::Proto::MarketMessageBoardAreaType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_GET_AREATYPE_OFFSET))(this);
		}

		::System::Void set_MessageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MarketMessageCancelLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_GET_MARKETID_OFFSET))(this);
		}

		static ::Proto::MarketMessageCancelLikeReq* CreateInstance()
		{
			return ((::Proto::MarketMessageCancelLikeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
