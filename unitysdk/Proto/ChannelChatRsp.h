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
namespace Proto { class ChannelChatReq; }
namespace System { class String; }

#define PROTO_CHANNELCHATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81057E0)
#define PROTO_CHANNELCHATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8104F20)
#define PROTO_CHANNELCHATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8105110)
#define PROTO_CHANNELCHATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8105B40)
#define PROTO_CHANNELCHATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8105A90)
#define PROTO_CHANNELCHATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8105670)
#define PROTO_CHANNELCHATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81062A0)
#define PROTO_CHANNELCHATRSP_GET_BANCHATINFO_OFFSET UNITYSDK_OFFSET(0x8104F10)
#define PROTO_CHANNELCHATRSP_GET_COOLDOWNENDTIME_OFFSET UNITYSDK_OFFSET(0x8105800)
#define PROTO_CHANNELCHATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8105970)
#define PROTO_CHANNELCHATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8105470)
#define PROTO_CHANNELCHATRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x8105810)
#define PROTO_CHANNELCHATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81057F0)
#define PROTO_CHANNELCHATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8105820)
#define PROTO_CHANNELCHATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8105330)
#define PROTO_CHANNELCHATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8105D20)
#define PROTO_CHANNELCHATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81052E0)
#define PROTO_CHANNELCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8104DB0)
#define PROTO_CHANNELCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8105F00)
#define PROTO_CHANNELCHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8105930)
#define PROTO_CHANNELCHATRSP_SET_BANCHATINFO_OFFSET UNITYSDK_OFFSET(0x81054B0)
#define PROTO_CHANNELCHATRSP_SET_COOLDOWNENDTIME_OFFSET UNITYSDK_OFFSET(0x8105660)
#define PROTO_CHANNELCHATRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x8105460)
#define PROTO_CHANNELCHATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8105650)
#define PROTO_CHANNELCHATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81050E0)
#define PROTO_CHANNELCHATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81062B0)
#define PROTO_CHANNELCHATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81061D0)
#define PROTO_CHANNELCHATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81054C0)
#define PROTO_CHANNELCHATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8104EF0)

namespace Proto
{
	inline static constexpr unsigned int ChannelChatRsp_TypeDefinitionIndex = 27675;

	class ChannelChatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatRsp_TypeDefinitionIndex)->GetStaticField(0x16F58, 2);
		}
		::Proto::BanChatInfo* banChatInfo_; // 0x20
		::Proto::ChannelChatReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 cooldownEndTime_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ChannelChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BanChatInfo* get_BanChatInfo()
		{
			return ((::Proto::BanChatInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_GET_BANCHATINFO_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ChannelChatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChannelChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::ChannelChatReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatReq*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_BanChatInfo(::Proto::BanChatInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BanChatInfo*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_SET_BANCHATINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CooldownEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_SET_COOLDOWNENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ChannelChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int64 get_CooldownEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_GET_COOLDOWNENDTIME_OFFSET))(this);
		}

		::Proto::ChannelChatReq* get_Req()
		{
			return ((::Proto::ChannelChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ChannelChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ChannelChatRsp* CreateInstance()
		{
			return ((::Proto::ChannelChatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ChannelChatRsp* Clone()
		{
			return ((::Proto::ChannelChatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChannelChatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ChannelChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChannelChatRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
