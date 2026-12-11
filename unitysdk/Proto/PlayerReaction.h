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

#define PROTO_PLAYERREACTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A80EE0)
#define PROTO_PLAYERREACTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A81950)
#define PROTO_PLAYERREACTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A811F0)
#define PROTO_PLAYERREACTION_CLONE_OFFSET UNITYSDK_OFFSET(0x6A81860)
#define PROTO_PLAYERREACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A81600)
#define PROTO_PLAYERREACTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A810A0)
#define PROTO_PLAYERREACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A81050)
#define PROTO_PLAYERREACTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A80DF0)
#define PROTO_PLAYERREACTION_GET_NPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6A81850)
#define PROTO_PLAYERREACTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A815D0)
#define PROTO_PLAYERREACTION_GET_PLAYERGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6A81940)
#define PROTO_PLAYERREACTION_GET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x6A81490)
#define PROTO_PLAYERREACTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A81720)
#define PROTO_PLAYERREACTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A80D60)
#define PROTO_PLAYERREACTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A818D0)
#define PROTO_PLAYERREACTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A81000)
#define PROTO_PLAYERREACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A80EF0)
#define PROTO_PLAYERREACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A814A0)
#define PROTO_PLAYERREACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A80DC0)
#define PROTO_PLAYERREACTION_SET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x6A81090)
#define PROTO_PLAYERREACTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A81060)
#define PROTO_PLAYERREACTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A80EB0)
#define PROTO_PLAYERREACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A81A30)
#define PROTO_PLAYERREACTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A813E0)
#define PROTO_PLAYERREACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x6A812F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerReaction_TypeDefinitionIndex = 33123;

	class PlayerReaction : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerReaction_TypeDefinitionIndex)->GetStaticField(0x11968, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerReaction_TypeDefinitionIndex)->GetStaticField(0x11970, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_playerGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PlayerReaction_TypeDefinitionIndex)->GetStaticField(0x11978, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* playerGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcCfgIdList_; // 0x28
		::System::UInt32 reactionId_; // 0x30

		::System::Void _ctor(::Proto::PlayerReaction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReaction*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerReaction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReaction*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerReaction*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerReaction*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerReaction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerReaction*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ReactionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_SET_REACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerReaction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReaction*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ReactionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_GET_REACTIONID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlayerReaction* CreateInstance()
		{
			return ((::Proto::PlayerReaction*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_GET_NPCCFGIDLIST_OFFSET))(this);
		}

		::Proto::PlayerReaction* Clone()
		{
			return ((::Proto::PlayerReaction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_PlayerGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_GET_PLAYERGUIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerReaction*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReaction*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
