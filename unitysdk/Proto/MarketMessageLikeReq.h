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

#define PROTO_MARKETMESSAGELIKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64E6710)
#define PROTO_MARKETMESSAGELIKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64E7310)
#define PROTO_MARKETMESSAGELIKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64E6730)
#define PROTO_MARKETMESSAGELIKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64E6C10)
#define PROTO_MARKETMESSAGELIKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E69B0)
#define PROTO_MARKETMESSAGELIKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64E68D0)
#define PROTO_MARKETMESSAGELIKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64E6680)
#define PROTO_MARKETMESSAGELIKEREQ_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x64E6720)
#define PROTO_MARKETMESSAGELIKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E7070)
#define PROTO_MARKETMESSAGELIKEREQ_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x64E6690)
#define PROTO_MARKETMESSAGELIKEREQ_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x64E6990)
#define PROTO_MARKETMESSAGELIKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64E66A0)
#define PROTO_MARKETMESSAGELIKEREQ_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x64E7550)
#define PROTO_MARKETMESSAGELIKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64E7000)
#define PROTO_MARKETMESSAGELIKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E6AD0)
#define PROTO_MARKETMESSAGELIKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64E67C0)
#define PROTO_MARKETMESSAGELIKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E6A60)
#define PROTO_MARKETMESSAGELIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E7260)
#define PROTO_MARKETMESSAGELIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64E6D10)
#define PROTO_MARKETMESSAGELIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E7030)
#define PROTO_MARKETMESSAGELIKEREQ_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x64E6670)
#define PROTO_MARKETMESSAGELIKEREQ_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x64E6C00)
#define PROTO_MARKETMESSAGELIKEREQ_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x64E69A0)
#define PROTO_MARKETMESSAGELIKEREQ_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x64E7590)
#define PROTO_MARKETMESSAGELIKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64E7560)
#define PROTO_MARKETMESSAGELIKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64E66E0)
#define PROTO_MARKETMESSAGELIKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64E7190)
#define PROTO_MARKETMESSAGELIKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64E6CB0)
#define PROTO_MARKETMESSAGELIKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64E6AB0)

namespace Proto
{
	inline static constexpr unsigned int MarketMessageLikeReq_TypeDefinitionIndex = 29921;

	class MarketMessageLikeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageLikeReq_TypeDefinitionIndex)->GetStaticField(0x14758, 2);
		}
		::Proto::MarketMessageBoardAreaType areaType_; // 0x20
		::System::UInt32 messageId_; // 0x24
		::System::UInt32 playerUid_; // 0x28
		::System::UInt32 marketId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MarketMessageLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AreaType(::Proto::MarketMessageBoardAreaType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageBoardAreaType))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_SET_AREATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MarketMessageLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MarketMessageLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_GET_MARKETID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MarketMessageBoardAreaType get_AreaType()
		{
			return ((::Proto::MarketMessageBoardAreaType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_GET_AREATYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::MarketMessageLikeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_MessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_GET_MESSAGEID_OFFSET))(this);
		}

		::System::Void set_MessageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::MarketMessageLikeReq* CreateInstance()
		{
			return ((::Proto::MarketMessageLikeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MarketMessageLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MarketMessageLikeReq* Clone()
		{
			return ((::Proto::MarketMessageLikeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MarketMessageLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MarketMessageLikeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MarketMessageLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_GET_PLAYERUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
