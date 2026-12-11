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

#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6403ED0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6403EE0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6403CB0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6403DC0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6403430)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64038B0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64040D0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6403B90)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x64041B0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6403B00)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6403E60)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6403FA0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64039F0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6403700)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64034E0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64035A0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64041C0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6403B50)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x64036F0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6403B40)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6403B10)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6403EA0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64040E0)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6403550)
#define PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6403530)

namespace Proto
{
	inline static constexpr unsigned int NpcAddressPlayerNicknameChangeNotify_TypeDefinitionIndex = 29544;

	class NpcAddressPlayerNicknameChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAddressPlayerNicknameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x13638, 2);
		}
		::Proto::Nickname* nickname_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcAddressPlayerNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAddressPlayerNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::NpcAddressPlayerNicknameChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcAddressPlayerNicknameChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Nickname(::Proto::Nickname* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcAddressPlayerNicknameChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAddressPlayerNicknameChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::NpcAddressPlayerNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAddressPlayerNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcAddressPlayerNicknameChangeNotify* Clone()
		{
			return ((::Proto::NpcAddressPlayerNicknameChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcAddressPlayerNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAddressPlayerNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Nickname* get_Nickname()
		{
			return ((::Proto::Nickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAddressPlayerNicknameChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAddressPlayerNicknameChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAddressPlayerNicknameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAddressPlayerNicknameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCADDRESSPLAYERNICKNAMECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
