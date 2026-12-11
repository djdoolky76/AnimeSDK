#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BanChatInfo; }
namespace Proto { class PrivateChatReq; }
namespace System { class String; }

#define PROTO_PRIVATECHATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80B4120)
#define PROTO_PRIVATECHATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80B3C80)
#define PROTO_PRIVATECHATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80B3AA0)
#define PROTO_PRIVATECHATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80B42E0)
#define PROTO_PRIVATECHATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B4790)
#define PROTO_PRIVATECHATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80B4000)
#define PROTO_PRIVATECHATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B4160)
#define PROTO_PRIVATECHATRSP_GET_BANCHATINFO_OFFSET UNITYSDK_OFFSET(0x80B3970)
#define PROTO_PRIVATECHATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B3D90)
#define PROTO_PRIVATECHATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80B40E0)
#define PROTO_PRIVATECHATRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x80B3C70)
#define PROTO_PRIVATECHATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80B3D80)
#define PROTO_PRIVATECHATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80B4170)
#define PROTO_PRIVATECHATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B36B0)
#define PROTO_PRIVATECHATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80B3EC0)
#define PROTO_PRIVATECHATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B4740)
#define PROTO_PRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B3840)
#define PROTO_PRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80B4460)
#define PROTO_PRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B42A0)
#define PROTO_PRIVATECHATRSP_SET_BANCHATINFO_OFFSET UNITYSDK_OFFSET(0x80B3EB0)
#define PROTO_PRIVATECHATRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x80B3960)
#define PROTO_PRIVATECHATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80B3A90)
#define PROTO_PRIVATECHATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80B4430)
#define PROTO_PRIVATECHATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80B4130)
#define PROTO_PRIVATECHATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B4670)
#define PROTO_PRIVATECHATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80B3A70)
#define PROTO_PRIVATECHATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80B3980)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatRsp_TypeDefinitionIndex = 40654;

	class PrivateChatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatRsp_TypeDefinitionIndex)->GetStaticField(0x17118, 2);
		}
		::Proto::PrivateChatReq* req_; // 0x20
		::Proto::BanChatInfo* banChatInfo_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::PrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::PrivateChatReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BanChatInfo* get_BanChatInfo()
		{
			return ((::Proto::BanChatInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_GET_BANCHATINFO_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PrivateChatReq* get_Req()
		{
			return ((::Proto::PrivateChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BanChatInfo(::Proto::BanChatInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BanChatInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_SET_BANCHATINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PrivateChatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PrivateChatRsp* Clone()
		{
			return ((::Proto::PrivateChatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PrivateChatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrivateChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PrivateChatRsp* CreateInstance()
		{
			return ((::Proto::PrivateChatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
