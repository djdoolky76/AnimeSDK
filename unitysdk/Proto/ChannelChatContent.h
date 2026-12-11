#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChannelChatContent_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcChatContent; }
namespace Proto { class PlayerChatContent; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CHANNELCHATCONTENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F99920)
#define PROTO_CHANNELCHATCONTENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F996E0)
#define PROTO_CHANNELCHATCONTENT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6F9A740)
#define PROTO_CHANNELCHATCONTENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F994F0)
#define PROTO_CHANNELCHATCONTENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6F9A6B0)
#define PROTO_CHANNELCHATCONTENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F997F0)
#define PROTO_CHANNELCHATCONTENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F99E40)
#define PROTO_CHANNELCHATCONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F99C90)
#define PROTO_CHANNELCHATCONTENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F99970)
#define PROTO_CHANNELCHATCONTENT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6F9A040)
#define PROTO_CHANNELCHATCONTENT_GET_NPCCONTENT_OFFSET UNITYSDK_OFFSET(0x6F99470)
#define PROTO_CHANNELCHATCONTENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F9A000)
#define PROTO_CHANNELCHATCONTENT_GET_PLAYERCONTENT_OFFSET UNITYSDK_OFFSET(0x6F993F0)
#define PROTO_CHANNELCHATCONTENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F9A300)
#define PROTO_CHANNELCHATCONTENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F99CA0)
#define PROTO_CHANNELCHATCONTENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F99DD0)
#define PROTO_CHANNELCHATCONTENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F998A0)
#define PROTO_CHANNELCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F9A050)
#define PROTO_CHANNELCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F99A90)
#define PROTO_CHANNELCHATCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F99930)
#define PROTO_CHANNELCHATCONTENT_SET_NPCCONTENT_OFFSET UNITYSDK_OFFSET(0x6F994D0)
#define PROTO_CHANNELCHATCONTENT_SET_PLAYERCONTENT_OFFSET UNITYSDK_OFFSET(0x6F99450)
#define PROTO_CHANNELCHATCONTENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F9A750)
#define PROTO_CHANNELCHATCONTENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F998F0)
#define PROTO_CHANNELCHATCONTENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F99BC0)
#define PROTO_CHANNELCHATCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F993D0)
#define PROTO_CHANNELCHATCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6F991F0)

namespace Proto
{
	inline static constexpr unsigned int ChannelChatContent_TypeDefinitionIndex = 35115;

	class ChannelChatContent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatContent_TypeDefinitionIndex)->GetStaticField(0x16F38, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::ChannelChatContent_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::Proto::ChannelChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PlayerContent(::Proto::PlayerChatContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_SET_PLAYERCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ChannelChatContent* CreateInstance()
		{
			return ((::Proto::ChannelChatContent*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChannelChatContent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChannelChatContent*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcContent(::Proto::NpcChatContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_SET_NPCCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcChatContent* get_NpcContent()
		{
			return ((::Proto::NpcChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_GET_NPCCONTENT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ChannelChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChannelChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ChannelChatContent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatContent*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ChannelChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ChannelChatContent_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::ChannelChatContent_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ChannelChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatContent*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerChatContent* get_PlayerContent()
		{
			return ((::Proto::PlayerChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_GET_PLAYERCONTENT_OFFSET))(this);
		}

		::Proto::ChannelChatContent* Clone()
		{
			return ((::Proto::ChannelChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_CLONE_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_CLEARDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT_TOSTRING_OFFSET))(this);
		}
	};
}
