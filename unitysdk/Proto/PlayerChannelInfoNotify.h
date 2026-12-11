#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERCHANNELINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA3CC0)
#define PROTO_PLAYERCHANNELINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FA3E00)
#define PROTO_PLAYERCHANNELINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FA42A0)
#define PROTO_PLAYERCHANNELINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FA4820)
#define PROTO_PLAYERCHANNELINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA4400)
#define PROTO_PLAYERCHANNELINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FA4090)
#define PROTO_PLAYERCHANNELINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FA4170)
#define PROTO_PLAYERCHANNELINFONOTIFY_GET_CHANNELINFO_OFFSET UNITYSDK_OFFSET(0x7FA48E0)
#define PROTO_PLAYERCHANNELINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA4180)
#define PROTO_PLAYERCHANNELINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FA47B0)
#define PROTO_PLAYERCHANNELINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FA4680)
#define PROTO_PLAYERCHANNELINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA43D0)
#define PROTO_PLAYERCHANNELINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FA3F50)
#define PROTO_PLAYERCHANNELINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA44F0)
#define PROTO_PLAYERCHANNELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA3CD0)
#define PROTO_PLAYERCHANNELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA48F0)
#define PROTO_PLAYERCHANNELINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA45B0)
#define PROTO_PLAYERCHANNELINFONOTIFY_SET_CHANNELINFO_OFFSET UNITYSDK_OFFSET(0x7FA3DB0)
#define PROTO_PLAYERCHANNELINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FA47F0)
#define PROTO_PLAYERCHANNELINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FA49F0)
#define PROTO_PLAYERCHANNELINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FA3EB0)
#define PROTO_PLAYERCHANNELINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FA4540)
#define PROTO_PLAYERCHANNELINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FA45F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerChannelInfoNotify_TypeDefinitionIndex = 40086;

	class PlayerChannelInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerChannelInfoNotify_TypeDefinitionIndex)->GetStaticField(0x17740, 2);
		}
		::Google::Protobuf::ByteString* channelInfo_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerChannelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChannelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerChannelInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChannelInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlayerChannelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerChannelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::PlayerChannelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChannelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerChannelInfoNotify* CreateInstance()
		{
			return ((::Proto::PlayerChannelInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ChannelInfo(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_SET_CHANNELINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerChannelInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerChannelInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PlayerChannelInfoNotify* Clone()
		{
			return ((::Proto::PlayerChannelInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerChannelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChannelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::ByteString* get_ChannelInfo()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_GET_CHANNELINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHANNELINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
