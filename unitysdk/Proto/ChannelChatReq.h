#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ChannelChatContent; }
namespace Proto { class ChatChannel; }
namespace Proto { class ChatChannelGroupInfo; }
namespace System { class String; }

#define PROTO_CHANNELCHATREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67CFDD0)
#define PROTO_CHANNELCHATREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67D04E0)
#define PROTO_CHANNELCHATREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67D05C0)
#define PROTO_CHANNELCHATREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67CFCA0)
#define PROTO_CHANNELCHATREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D0C60)
#define PROTO_CHANNELCHATREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67D0890)
#define PROTO_CHANNELCHATREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67CFF40)
#define PROTO_CHANNELCHATREQ_GET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x67CFC90)
#define PROTO_CHANNELCHATREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x67D0840)
#define PROTO_CHANNELCHATREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CFE20)
#define PROTO_CHANNELCHATREQ_GET_GROUPINFOLIST_OFFSET UNITYSDK_OFFSET(0x67D01E0)
#define PROTO_CHANNELCHATREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67D0850)
#define PROTO_CHANNELCHATREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67D01F0)
#define PROTO_CHANNELCHATREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67D00B0)
#define PROTO_CHANNELCHATREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67CFD30)
#define PROTO_CHANNELCHATREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D0490)
#define PROTO_CHANNELCHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67CFF50)
#define PROTO_CHANNELCHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67D0310)
#define PROTO_CHANNELCHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CFDE0)
#define PROTO_CHANNELCHATREQ_SET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x67D0C50)
#define PROTO_CHANNELCHATREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x67D0300)
#define PROTO_CHANNELCHATREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67D0DF0)
#define PROTO_CHANNELCHATREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67CFDA0)
#define PROTO_CHANNELCHATREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67D0E20)
#define PROTO_CHANNELCHATREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67CFBC0)
#define PROTO_CHANNELCHATREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67CF950)

namespace Proto
{
	inline static constexpr unsigned int ChannelChatReq_TypeDefinitionIndex = 26551;

	class ChannelChatReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ChatChannelGroupInfo*>** StaticGet__repeated_groupInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ChatChannelGroupInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatReq_TypeDefinitionIndex)->GetStaticField(0x16F40, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatReq_TypeDefinitionIndex)->GetStaticField(0x16F48, 2);
		}
		::Proto::ChannelChatContent* content_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatChannelGroupInfo*>* groupInfoList_; // 0x28
		::Proto::ChatChannel* channel_; // 0x30

		::System::Void _ctor(::Proto::ChannelChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatReq*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ__CCTOR_OFFSET))();
		}

		::Proto::ChatChannel* get_Channel()
		{
			return ((::Proto::ChatChannel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_GET_CHANNEL_OFFSET))(this);
		}

		::Proto::ChannelChatReq* Clone()
		{
			return ((::Proto::ChannelChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ChannelChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChannelChatReq*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatChannelGroupInfo*>* get_GroupInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatChannelGroupInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_GET_GROUPINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ChannelChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatReq*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Content(::Proto::ChannelChatContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChannelChatReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChannelChatReq*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ChannelChatContent* get_Content()
		{
			return ((::Proto::ChannelChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_GET_CONTENT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ChannelChatReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatReq*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Channel(::Proto::ChatChannel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannel*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_SET_CHANNEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ChannelChatReq* CreateInstance()
		{
			return ((::Proto::ChannelChatReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ChannelChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatReq*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ_TOSTRING_OFFSET))(this);
		}
	};
}
