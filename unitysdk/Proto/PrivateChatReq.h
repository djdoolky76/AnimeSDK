#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerChatContent; }
namespace System { class String; }

#define PROTO_PRIVATECHATREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74A4970)
#define PROTO_PRIVATECHATREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74A4570)
#define PROTO_PRIVATECHATREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74A47B0)
#define PROTO_PRIVATECHATREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74A4F00)
#define PROTO_PRIVATECHATREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A49A0)
#define PROTO_PRIVATECHATREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74A4710)
#define PROTO_PRIVATECHATREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A4990)
#define PROTO_PRIVATECHATREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x74A4560)
#define PROTO_PRIVATECHATREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A51D0)
#define PROTO_PRIVATECHATREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74A4CE0)
#define PROTO_PRIVATECHATREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x74A4DC0)
#define PROTO_PRIVATECHATREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74A4DD0)
#define PROTO_PRIVATECHATREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A4D20)
#define PROTO_PRIVATECHATREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74A4BE0)
#define PROTO_PRIVATECHATREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A48F0)
#define PROTO_PRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A4630)
#define PROTO_PRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74A4A70)
#define PROTO_PRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A52F0)
#define PROTO_PRIVATECHATREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x74A51C0)
#define PROTO_PRIVATECHATREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x74A4980)
#define PROTO_PRIVATECHATREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74A50C0)
#define PROTO_PRIVATECHATREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74A4940)
#define PROTO_PRIVATECHATREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A50F0)
#define PROTO_PRIVATECHATREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74A5010)
#define PROTO_PRIVATECHATREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74A4A50)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatReq_TypeDefinitionIndex = 37671;

	class PrivateChatReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatReq_TypeDefinitionIndex)->GetStaticField(0x17110, 2);
		}
		::Proto::PlayerChatContent* content_; // 0x20
		::System::UInt32 targetUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ__CCTOR_OFFSET))();
		}

		::Proto::PlayerChatContent* get_Content()
		{
			return ((::Proto::PlayerChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_GET_CONTENT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PrivateChatReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrivateChatReq*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PrivateChatReq* CreateInstance()
		{
			return ((::Proto::PrivateChatReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PrivateChatReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatReq*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PrivateChatReq* Clone()
		{
			return ((::Proto::PrivateChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Content(::Proto::PlayerChatContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChatContent*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
