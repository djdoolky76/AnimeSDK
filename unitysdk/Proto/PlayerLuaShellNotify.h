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

#define PROTO_PLAYERLUASHELLNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71083E0)
#define PROTO_PLAYERLUASHELLNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71081F0)
#define PROTO_PLAYERLUASHELLNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7107970)
#define PROTO_PLAYERLUASHELLNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7107AF0)
#define PROTO_PLAYERLUASHELLNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7108090)
#define PROTO_PLAYERLUASHELLNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7107890)
#define PROTO_PLAYERLUASHELLNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71083C0)
#define PROTO_PLAYERLUASHELLNOTIFY_GET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x71085A0)
#define PROTO_PLAYERLUASHELLNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7107F70)
#define PROTO_PLAYERLUASHELLNOTIFY_GET_LUASHELL_OFFSET UNITYSDK_OFFSET(0x71083D0)
#define PROTO_PLAYERLUASHELLNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7108330)
#define PROTO_PLAYERLUASHELLNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7108370)
#define PROTO_PLAYERLUASHELLNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7107E00)
#define PROTO_PLAYERLUASHELLNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7107BC0)
#define PROTO_PLAYERLUASHELLNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7107AA0)
#define PROTO_PLAYERLUASHELLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71086B0)
#define PROTO_PLAYERLUASHELLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71083F0)
#define PROTO_PLAYERLUASHELLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7107F30)
#define PROTO_PLAYERLUASHELLNOTIFY_SET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x71083B0)
#define PROTO_PLAYERLUASHELLNOTIFY_SET_LUASHELL_OFFSET UNITYSDK_OFFSET(0x7107DB0)
#define PROTO_PLAYERLUASHELLNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71085B0)
#define PROTO_PLAYERLUASHELLNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71087A0)
#define PROTO_PLAYERLUASHELLNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71085E0)
#define PROTO_PLAYERLUASHELLNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7108180)
#define PROTO_PLAYERLUASHELLNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7107D10)

namespace Proto
{
	inline static constexpr unsigned int PlayerLuaShellNotify_TypeDefinitionIndex = 35915;

	class PlayerLuaShellNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLuaShellNotify_TypeDefinitionIndex)->GetStaticField(0x17750, 2);
		}
		::Google::Protobuf::ByteString* luaShell_; // 0x20
		::System::UInt32 channelId_; // 0x28

		::System::Void _ctor(::Proto::PlayerLuaShellNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuaShellNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLuaShellNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuaShellNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLuaShellNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLuaShellNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PlayerLuaShellNotify* Clone()
		{
			return ((::Proto::PlayerLuaShellNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_LuaShell(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_SET_LUASHELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PlayerLuaShellNotify* CreateInstance()
		{
			return ((::Proto::PlayerLuaShellNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerLuaShellNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuaShellNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerLuaShellNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuaShellNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ChannelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_SET_CHANNELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerLuaShellNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLuaShellNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::ByteString* get_LuaShell()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_GET_LUASHELL_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ChannelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_GET_CHANNELID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUASHELLNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
