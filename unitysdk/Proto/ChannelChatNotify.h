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
namespace Proto { class ChatChannel; }
namespace Proto { class ChatChannelGroupInfo; }
namespace Proto { class ChatUnit; }
namespace System { class String; }

#define PROTO_CHANNELCHATNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64CECF0)
#define PROTO_CHANNELCHATNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64CE390)
#define PROTO_CHANNELCHATNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64CE480)
#define PROTO_CHANNELCHATNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64CF4B0)
#define PROTO_CHANNELCHATNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64CED00)
#define PROTO_CHANNELCHATNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64CE780)
#define PROTO_CHANNELCHATNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64CF1A0)
#define PROTO_CHANNELCHATNOTIFY_GET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x64CF190)
#define PROTO_CHANNELCHATNOTIFY_GET_CHATUNIT_OFFSET UNITYSDK_OFFSET(0x64CE700)
#define PROTO_CHANNELCHATNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64CEBD0)
#define PROTO_CHANNELCHATNOTIFY_GET_GROUPINFOLIST_OFFSET UNITYSDK_OFFSET(0x64CF1B0)
#define PROTO_CHANNELCHATNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64CEB50)
#define PROTO_CHANNELCHATNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64CF060)
#define PROTO_CHANNELCHATNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64CDF40)
#define PROTO_CHANNELCHATNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64CE710)
#define PROTO_CHANNELCHATNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64CEE90)
#define PROTO_CHANNELCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64CF350)
#define PROTO_CHANNELCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64CEEE0)
#define PROTO_CHANNELCHATNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64CEB90)
#define PROTO_CHANNELCHATNOTIFY_SET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x64CEB40)
#define PROTO_CHANNELCHATNOTIFY_SET_CHATUNIT_OFFSET UNITYSDK_OFFSET(0x64CE470)
#define PROTO_CHANNELCHATNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64CF1C0)
#define PROTO_CHANNELCHATNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64CF320)
#define PROTO_CHANNELCHATNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64CF1F0)
#define PROTO_CHANNELCHATNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64CE2C0)
#define PROTO_CHANNELCHATNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64CE050)

namespace Proto
{
	inline static constexpr unsigned int ChannelChatNotify_TypeDefinitionIndex = 29862;

	class ChannelChatNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ChatChannelGroupInfo*>** StaticGet__repeated_groupInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ChatChannelGroupInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatNotify_TypeDefinitionIndex)->GetStaticField(0x144C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatNotify_TypeDefinitionIndex)->GetStaticField(0x144C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatChannelGroupInfo*>* groupInfoList_; // 0x20
		::Proto::ChatChannel* channel_; // 0x28
		::Proto::ChatUnit* chatUnit_; // 0x30

		::System::Void _ctor(::Proto::ChannelChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ChannelChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ChatUnit(::Proto::ChatUnit* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatUnit*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_SET_CHATUNIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ChatUnit* get_ChatUnit()
		{
			return ((::Proto::ChatUnit*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_GET_CHATUNIT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChannelChatNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Channel(::Proto::ChatChannel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannel*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_SET_CHANNEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ChannelChatNotify* CreateInstance()
		{
			return ((::Proto::ChannelChatNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ChannelChatNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChannelChatNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ChatChannel* get_Channel()
		{
			return ((::Proto::ChatChannel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_GET_CHANNEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ChannelChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ChannelChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatChannelGroupInfo*>* get_GroupInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatChannelGroupInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_GET_GROUPINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ChannelChatNotify* Clone()
		{
			return ((::Proto::ChannelChatNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
