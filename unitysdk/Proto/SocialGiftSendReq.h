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

#define PROTO_SOCIALGIFTSENDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB7900)
#define PROTO_SOCIALGIFTSENDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AB7E00)
#define PROTO_SOCIALGIFTSENDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AB7AB0)
#define PROTO_SOCIALGIFTSENDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6AB8010)
#define PROTO_SOCIALGIFTSENDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB7910)
#define PROTO_SOCIALGIFTSENDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AB7780)
#define PROTO_SOCIALGIFTSENDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB7FD0)
#define PROTO_SOCIALGIFTSENDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB7550)
#define PROTO_SOCIALGIFTSENDREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6AB80A0)
#define PROTO_SOCIALGIFTSENDREQ_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x6AB7FF0)
#define PROTO_SOCIALGIFTSENDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AB7380)
#define PROTO_SOCIALGIFTSENDREQ_GET_RECEIVERUID_OFFSET UNITYSDK_OFFSET(0x6AB8000)
#define PROTO_SOCIALGIFTSENDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AB7520)
#define PROTO_SOCIALGIFTSENDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB73F0)
#define PROTO_SOCIALGIFTSENDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AB7670)
#define PROTO_SOCIALGIFTSENDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB79C0)
#define PROTO_SOCIALGIFTSENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB80D0)
#define PROTO_SOCIALGIFTSENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB7B40)
#define PROTO_SOCIALGIFTSENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB7DC0)
#define PROTO_SOCIALGIFTSENDREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6AB80C0)
#define PROTO_SOCIALGIFTSENDREQ_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x6AB7FE0)
#define PROTO_SOCIALGIFTSENDREQ_SET_RECEIVERUID_OFFSET UNITYSDK_OFFSET(0x6AB80B0)
#define PROTO_SOCIALGIFTSENDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AB73C0)
#define PROTO_SOCIALGIFTSENDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AB7A30)
#define PROTO_SOCIALGIFTSENDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AB7830)
#define PROTO_SOCIALGIFTSENDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AB7A10)
#define PROTO_SOCIALGIFTSENDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6AB7A60)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftSendReq_TypeDefinitionIndex = 33240;

	class SocialGiftSendReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftSendReq_TypeDefinitionIndex)->GetStaticField(0x19350, 2);
		}
		::System::UInt32 receiverUid_; // 0x20
		::System::UInt32 itemNum_; // 0x24
		::System::UInt64 itemGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SocialGiftSendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SocialGiftSendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SocialGiftSendReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SocialGiftSendReq* CreateInstance()
		{
			return ((::Proto::SocialGiftSendReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftSendReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftSendReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftSendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SocialGiftSendReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftSendReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_GET_ITEMNUM_OFFSET))(this);
		}

		::System::UInt32 get_ReceiverUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_GET_RECEIVERUID_OFFSET))(this);
		}

		::Proto::SocialGiftSendReq* Clone()
		{
			return ((::Proto::SocialGiftSendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void set_ReceiverUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_SET_RECEIVERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
