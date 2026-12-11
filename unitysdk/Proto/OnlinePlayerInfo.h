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
namespace System { class String; }

#define PROTO_ONLINEPLAYERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8169920)
#define PROTO_ONLINEPLAYERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8168CB0)
#define PROTO_ONLINEPLAYERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x8168900)
#define PROTO_ONLINEPLAYERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x8169DE0)
#define PROTO_ONLINEPLAYERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8168A90)
#define PROTO_ONLINEPLAYERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8168790)
#define PROTO_ONLINEPLAYERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x8168660)
#define PROTO_ONLINEPLAYERINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x81684A0)
#define PROTO_ONLINEPLAYERINFO_GET_BLACKLISTUIDLIST_OFFSET UNITYSDK_OFFSET(0x8168A00)
#define PROTO_ONLINEPLAYERINFO_GET_CURPLAYERNUMINWORLD_OFFSET UNITYSDK_OFFSET(0x8169DB0)
#define PROTO_ONLINEPLAYERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81686D0)
#define PROTO_ONLINEPLAYERINFO_GET_NAMECARDID_OFFSET UNITYSDK_OFFSET(0x8168BE0)
#define PROTO_ONLINEPLAYERINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x81690C0)
#define PROTO_ONLINEPLAYERINFO_GET_ONLINEID_OFFSET UNITYSDK_OFFSET(0x81684B0)
#define PROTO_ONLINEPLAYERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8168320)
#define PROTO_ONLINEPLAYERINFO_GET_PLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0x8168C00)
#define PROTO_ONLINEPLAYERINFO_GET_PSNID_OFFSET UNITYSDK_OFFSET(0x8169DC0)
#define PROTO_ONLINEPLAYERINFO_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x8168A80)
#define PROTO_ONLINEPLAYERINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x8168490)
#define PROTO_ONLINEPLAYERINFO_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0x8169DD0)
#define PROTO_ONLINEPLAYERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8169CD0)
#define PROTO_ONLINEPLAYERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8168350)
#define PROTO_ONLINEPLAYERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8168A10)
#define PROTO_ONLINEPLAYERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8168B90)
#define PROTO_ONLINEPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8169930)
#define PROTO_ONLINEPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81690E0)
#define PROTO_ONLINEPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81686A0)
#define PROTO_ONLINEPLAYERINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x8168BF0)
#define PROTO_ONLINEPLAYERINFO_SET_CURPLAYERNUMINWORLD_OFFSET UNITYSDK_OFFSET(0x81684C0)
#define PROTO_ONLINEPLAYERINFO_SET_NAMECARDID_OFFSET UNITYSDK_OFFSET(0x81689F0)
#define PROTO_ONLINEPLAYERINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x8169C20)
#define PROTO_ONLINEPLAYERINFO_SET_ONLINEID_OFFSET UNITYSDK_OFFSET(0x8168C10)
#define PROTO_ONLINEPLAYERINFO_SET_PLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0x8168480)
#define PROTO_ONLINEPLAYERINFO_SET_PSNID_OFFSET UNITYSDK_OFFSET(0x8168C60)
#define PROTO_ONLINEPLAYERINFO_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x8169C70)
#define PROTO_ONLINEPLAYERINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x8169CC0)
#define PROTO_ONLINEPLAYERINFO_SET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0x81690D0)
#define PROTO_ONLINEPLAYERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8168670)
#define PROTO_ONLINEPLAYERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x81698F0)
#define PROTO_ONLINEPLAYERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8168260)
#define PROTO_ONLINEPLAYERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81685D0)
#define PROTO_ONLINEPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x81684D0)

namespace Proto
{
	inline static constexpr unsigned int OnlinePlayerInfo_TypeDefinitionIndex = 27922;

	class OnlinePlayerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_blacklistUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(OnlinePlayerInfo_TypeDefinitionIndex)->GetStaticField(0x16180, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OnlinePlayerInfo_TypeDefinitionIndex)->GetStaticField(0x16188, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* blacklistUidList_; // 0x20
		::System::String* nickname_; // 0x28
		::System::String* signature_; // 0x30
		::System::String* onlineId_; // 0x38
		::System::String* psnId_; // 0x40
		::System::UInt32 playerLevel_; // 0x48
		::System::UInt32 nameCardId_; // 0x4C
		::System::UInt32 uid_; // 0x50
		::System::UInt32 avatarId_; // 0x54
		::System::UInt32 worldLevel_; // 0x58
		::System::UInt32 curPlayerNumInWorld_; // 0x5C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OnlinePlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OnlinePlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_PLAYERLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_UID_OFFSET))(this);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_AVATARID_OFFSET))(this);
		}

		::System::String* get_OnlineId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_ONLINEID_OFFSET))(this);
		}

		::System::Void set_CurPlayerNumInWorld(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_CURPLAYERNUMINWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::OnlinePlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OnlinePlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OnlinePlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OnlinePlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NameCardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_NAMECARDID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BlacklistUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_BLACKLISTUIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::OnlinePlayerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OnlinePlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Signature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_SIGNATURE_OFFSET))(this);
		}

		static ::Proto::OnlinePlayerInfo* CreateInstance()
		{
			return ((::Proto::OnlinePlayerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NameCardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_NAMECARDID_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_PLAYERLEVEL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::OnlinePlayerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OnlinePlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OnlineId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_ONLINEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PsnId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_PSNID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void set_WorldLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_WORLDLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Signature(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_SIGNATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::OnlinePlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OnlinePlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CurPlayerNumInWorld()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_CURPLAYERNUMINWORLD_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_PsnId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_PSNID_OFFSET))(this);
		}

		::System::UInt32 get_WorldLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_GET_WORLDLEVEL_OFFSET))(this);
		}

		::Proto::OnlinePlayerInfo* Clone()
		{
			return ((::Proto::OnlinePlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONLINEPLAYERINFO_CLONE_OFFSET))(this);
		}
	};
}
