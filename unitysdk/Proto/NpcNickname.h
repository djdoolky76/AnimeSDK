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

#define PROTO_NPCNICKNAME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0EDA0)
#define PROTO_NPCNICKNAME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C0F6E0)
#define PROTO_NPCNICKNAME_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C0F190)
#define PROTO_NPCNICKNAME_CLONE_OFFSET UNITYSDK_OFFSET(0x6C0EA10)
#define PROTO_NPCNICKNAME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0EFF0)
#define PROTO_NPCNICKNAME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C0F130)
#define PROTO_NPCNICKNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C0F330)
#define PROTO_NPCNICKNAME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0EC50)
#define PROTO_NPCNICKNAME_GET_NPCADDRESSPLAYER_OFFSET UNITYSDK_OFFSET(0x6C0F9C0)
#define PROTO_NPCNICKNAME_GET_NPCCONFID_OFFSET UNITYSDK_OFFSET(0x6C0F0C0)
#define PROTO_NPCNICKNAME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C0F100)
#define PROTO_NPCNICKNAME_GET_PLAYERADDRESSNPC_OFFSET UNITYSDK_OFFSET(0x6C0F9D0)
#define PROTO_NPCNICKNAME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C0F5A0)
#define PROTO_NPCNICKNAME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0EDB0)
#define PROTO_NPCNICKNAME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C0EAB0)
#define PROTO_NPCNICKNAME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0F060)
#define PROTO_NPCNICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0F380)
#define PROTO_NPCNICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0F7D0)
#define PROTO_NPCNICKNAME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0F0D0)
#define PROTO_NPCNICKNAME_SET_NPCADDRESSPLAYER_OFFSET UNITYSDK_OFFSET(0x6C0F340)
#define PROTO_NPCNICKNAME_SET_NPCCONFID_OFFSET UNITYSDK_OFFSET(0x6C0F6D0)
#define PROTO_NPCNICKNAME_SET_PLAYERADDRESSNPC_OFFSET UNITYSDK_OFFSET(0x6C0F590)
#define PROTO_NPCNICKNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C0F350)
#define PROTO_NPCNICKNAME_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C0ED70)
#define PROTO_NPCNICKNAME__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C0EBB0)
#define PROTO_NPCNICKNAME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C0EB40)
#define PROTO_NPCNICKNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0F0A0)

namespace Proto
{
	inline static constexpr unsigned int NpcNickname_TypeDefinitionIndex = 33739;

	class NpcNickname : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcNickname_TypeDefinitionIndex)->GetStaticField(0x117B8, 2);
		}
		::Proto::Nickname* playerAddressNpc_; // 0x20
		::Proto::Nickname* npcAddressPlayer_; // 0x28
		::System::UInt32 npcConfId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcNickname* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcNickname*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcNickname* Clone()
		{
			return ((::Proto::NpcNickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcNickname* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcNickname*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcNickname* CreateInstance()
		{
			return ((::Proto::NpcNickname*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcConfId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_GET_NPCCONFID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcNickname* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcNickname*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcNickname* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcNickname*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcAddressPlayer(::Proto::Nickname* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_SET_NPCADDRESSPLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerAddressNpc(::Proto::Nickname* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_SET_PLAYERADDRESSNPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcConfId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_SET_NPCCONFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Nickname* get_NpcAddressPlayer()
		{
			return ((::Proto::Nickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_GET_NPCADDRESSPLAYER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcNickname*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcNickname*&))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::Nickname* get_PlayerAddressNpc()
		{
			return ((::Proto::Nickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_GET_PLAYERADDRESSNPC_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcNickname*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcNickname*&))((::PBYTE)hIl2Cpp + PROTO_NPCNICKNAME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
