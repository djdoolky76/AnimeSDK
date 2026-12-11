#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Nickname; }
namespace System { class String; }

#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6211470)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6210D90)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62117F0)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62111D0)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6211A40)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62114A0)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6211B30)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6211010)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6211900)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6210E50)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6211190)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6211910)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6211610)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6211270)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6211130)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6211B40)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6210E60)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6210FD0)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6211180)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6211AF0)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62115E0)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6211B00)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6211720)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6211420)
#define PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6211480)

namespace Proto
{
	inline static constexpr unsigned int PlayerAddressNpcNicknameChangeNotify_TypeDefinitionIndex = 26070;

	class PlayerAddressNpcNicknameChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAddressNpcNicknameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x11920, 2);
		}
		::Proto::Nickname* nickname_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerAddressNpcNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddressNpcNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAddressNpcNicknameChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAddressNpcNicknameChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Nickname(::Proto::Nickname* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::PlayerAddressNpcNicknameChangeNotify* Clone()
		{
			return ((::Proto::PlayerAddressNpcNicknameChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerAddressNpcNicknameChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddressNpcNicknameChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerAddressNpcNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddressNpcNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAddressNpcNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddressNpcNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Nickname* get_Nickname()
		{
			return ((::Proto::Nickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerAddressNpcNicknameChangeNotify* CreateInstance()
		{
			return ((::Proto::PlayerAddressNpcNicknameChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerAddressNpcNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAddressNpcNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDRESSNPCNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
