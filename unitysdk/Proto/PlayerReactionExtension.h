#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class NpcFilterList; }
namespace System { class String; }

#define PROTO_PLAYERREACTIONEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A67130)
#define PROTO_PLAYERREACTIONEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A66A40)
#define PROTO_PLAYERREACTIONEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A66840)
#define PROTO_PLAYERREACTIONEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x6A67140)
#define PROTO_PLAYERREACTIONEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A66960)
#define PROTO_PLAYERREACTIONEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A666E0)
#define PROTO_PLAYERREACTIONEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A67250)
#define PROTO_PLAYERREACTIONEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A664B0)
#define PROTO_PLAYERREACTIONEXTENSION_GET_NPCFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6A671F0)
#define PROTO_PLAYERREACTIONEXTENSION_GET_NPCNUM_OFFSET UNITYSDK_OFFSET(0x6A663F0)
#define PROTO_PLAYERREACTIONEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A67100)
#define PROTO_PLAYERREACTIONEXTENSION_GET_PLAYERNUM_OFFSET UNITYSDK_OFFSET(0x6A67050)
#define PROTO_PLAYERREACTIONEXTENSION_GET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x6A67200)
#define PROTO_PLAYERREACTIONEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A66C10)
#define PROTO_PLAYERREACTIONEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A66360)
#define PROTO_PLAYERREACTIONEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A66670)
#define PROTO_PLAYERREACTIONEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A669F0)
#define PROTO_PLAYERREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A66570)
#define PROTO_PLAYERREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A66D40)
#define PROTO_PLAYERREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A66480)
#define PROTO_PLAYERREACTIONEXTENSION_SET_NPCFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6A67040)
#define PROTO_PLAYERREACTIONEXTENSION_SET_NPCNUM_OFFSET UNITYSDK_OFFSET(0x6A67210)
#define PROTO_PLAYERREACTIONEXTENSION_SET_PLAYERNUM_OFFSET UNITYSDK_OFFSET(0x6A671B0)
#define PROTO_PLAYERREACTIONEXTENSION_SET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x6A66660)
#define PROTO_PLAYERREACTIONEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A671C0)
#define PROTO_PLAYERREACTIONEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A67220)
#define PROTO_PLAYERREACTIONEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A67060)
#define PROTO_PLAYERREACTIONEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A66460)
#define PROTO_PLAYERREACTIONEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x6A66400)

namespace Proto
{
	inline static constexpr unsigned int PlayerReactionExtension_TypeDefinitionIndex = 33054;

	class PlayerReactionExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerReactionExtension_TypeDefinitionIndex)->GetStaticField(0x11980, 2);
		}
		::HYGProtoTool::NpcFilterList* npcFilterList_; // 0x20
		::System::UInt32 reactionId_; // 0x28
		::System::UInt32 npcNum_; // 0x2C
		::System::UInt32 playerNum_; // 0x30

		::System::Void _ctor(::Proto::PlayerReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_GET_NPCNUM_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ReactionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_SET_REACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerReactionExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReactionExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PlayerReactionExtension* CreateInstance()
		{
			return ((::Proto::PlayerReactionExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcFilterList(::HYGProtoTool::NpcFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_SET_NPCFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerReactionExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerReactionExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_PlayerNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_GET_PLAYERNUM_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerReactionExtension* Clone()
		{
			return ((::Proto::PlayerReactionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlayerNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_SET_PLAYERNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::NpcFilterList* get_NpcFilterList()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_GET_NPCFILTERLIST_OFFSET))(this);
		}

		::System::UInt32 get_ReactionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_GET_REACTIONID_OFFSET))(this);
		}

		::System::Void set_NpcNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_SET_NPCNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERREACTIONEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
