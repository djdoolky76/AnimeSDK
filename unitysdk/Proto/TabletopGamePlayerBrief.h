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

#define PROTO_TABLETOPGAMEPLAYERBRIEF_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC4E90)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC52F0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BC5950)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_CLONE_OFFSET UNITYSDK_OFFSET(0x6BC5270)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC54C0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BC5110)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC59F0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6BC5C20)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC5590)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6BC5430)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BC4EB0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_GET_UID_OFFSET UNITYSDK_OFFSET(0x6BC5940)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC5A00)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC4EE0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BC4FF0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC5440)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC5B40)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC56A0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC5560)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6BC5B30)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6BC4F20)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_SET_UID_OFFSET UNITYSDK_OFFSET(0x6BC4EA0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BC5490)
#define PROTO_TABLETOPGAMEPLAYERBRIEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC5910)
#define PROTO_TABLETOPGAMEPLAYERBRIEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BC51D0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BC4FD0)
#define PROTO_TABLETOPGAMEPLAYERBRIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x6BC4F70)

namespace Proto
{
	inline static constexpr unsigned int TabletopGamePlayerBrief_TypeDefinitionIndex = 33586;

	class TabletopGamePlayerBrief : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGamePlayerBrief_TypeDefinitionIndex)->GetStaticField(0x19A90, 2);
		}
		::System::String* nickname_; // 0x20
		::System::UInt32 uid_; // 0x28
		::System::UInt32 avatarId_; // 0x2C

		::System::Void _ctor(::Proto::TabletopGamePlayerBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGamePlayerBrief*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TabletopGamePlayerBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGamePlayerBrief*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TabletopGamePlayerBrief*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGamePlayerBrief*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TabletopGamePlayerBrief* Clone()
		{
			return ((::Proto::TabletopGamePlayerBrief*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_GET_NICKNAME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGamePlayerBrief*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGamePlayerBrief*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TabletopGamePlayerBrief* CreateInstance()
		{
			return ((::Proto::TabletopGamePlayerBrief*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_GET_UID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TabletopGamePlayerBrief* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGamePlayerBrief*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGamePlayerBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGamePlayerBrief*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEPLAYERBRIEF_GET_AVATARID_OFFSET))(this);
		}
	};
}
