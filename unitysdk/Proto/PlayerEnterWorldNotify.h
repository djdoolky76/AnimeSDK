#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldPlayerBriefInfo; }
namespace System { class String; }

#define PROTO_PLAYERENTERWORLDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA7310)
#define PROTO_PLAYERENTERWORLDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FA7320)
#define PROTO_PLAYERENTERWORLDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FA7100)
#define PROTO_PLAYERENTERWORLDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FA7410)
#define PROTO_PLAYERENTERWORLDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA7700)
#define PROTO_PLAYERENTERWORLDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FA7510)
#define PROTO_PLAYERENTERWORLDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FA7DE0)
#define PROTO_PLAYERENTERWORLDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA7940)
#define PROTO_PLAYERENTERWORLDNOTIFY_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x7FA7B80)
#define PROTO_PLAYERENTERWORLDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FA7BA0)
#define PROTO_PLAYERENTERWORLDNOTIFY_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x7FA7B90)
#define PROTO_PLAYERENTERWORLDNOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FA76A0)
#define PROTO_PLAYERENTERWORLDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FA7CB0)
#define PROTO_PLAYERENTERWORLDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA7AA0)
#define PROTO_PLAYERENTERWORLDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FA74A0)
#define PROTO_PLAYERENTERWORLDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA77B0)
#define PROTO_PLAYERENTERWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA7810)
#define PROTO_PLAYERENTERWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA6EC0)
#define PROTO_PLAYERENTERWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA7A60)
#define PROTO_PLAYERENTERWORLDNOTIFY_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x7FA76B0)
#define PROTO_PLAYERENTERWORLDNOTIFY_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x7FA7800)
#define PROTO_PLAYERENTERWORLDNOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FA70F0)
#define PROTO_PLAYERENTERWORLDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FA6E90)
#define PROTO_PLAYERENTERWORLDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FA72E0)
#define PROTO_PLAYERENTERWORLDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FA7BE0)
#define PROTO_PLAYERENTERWORLDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FA72C0)
#define PROTO_PLAYERENTERWORLDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FA7220)

namespace Proto
{
	inline static constexpr unsigned int PlayerEnterWorldNotify_TypeDefinitionIndex = 40094;

	class PlayerEnterWorldNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerEnterWorldNotify_TypeDefinitionIndex)->GetStaticField(0x20238, 2);
		}
		::System::String* nickName_; // 0x20
		::Proto::WorldPlayerBriefInfo* playerInfo_; // 0x28
		::System::UInt32 playerUid_; // 0x30

		::System::Void _ctor(::Proto::PlayerEnterWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerEnterWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlayerEnterWorldNotify* Clone()
		{
			return ((::Proto::PlayerEnterWorldNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerEnterWorldNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerEnterWorldNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void set_NickName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerEnterWorldNotify* CreateInstance()
		{
			return ((::Proto::PlayerEnterWorldNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PlayerInfo(::Proto::WorldPlayerBriefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_SET_PLAYERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerEnterWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerEnterWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerEnterWorldNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerEnterWorldNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerEnterWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerEnterWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_NickName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_GET_NICKNAME_OFFSET))(this);
		}

		::Proto::WorldPlayerBriefInfo* get_PlayerInfo()
		{
			return ((::Proto::WorldPlayerBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_GET_PLAYERINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerEnterWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerEnterWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERENTERWORLDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
