#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendAddType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_FRIENDREQUESTENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x824A5A0)
#define PROTO_FRIENDREQUESTENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x824A0D0)
#define PROTO_FRIENDREQUESTENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8249BD0)
#define PROTO_FRIENDREQUESTENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x824A5B0)
#define PROTO_FRIENDREQUESTENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824A210)
#define PROTO_FRIENDREQUESTENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x824A3B0)
#define PROTO_FRIENDREQUESTENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8249D20)
#define PROTO_FRIENDREQUESTENTRY_GET_ADDTYPE_OFFSET UNITYSDK_OFFSET(0x82496B0)
#define PROTO_FRIENDREQUESTENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8249700)
#define PROTO_FRIENDREQUESTENTRY_GET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x824A320)
#define PROTO_FRIENDREQUESTENTRY_GET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x82496F0)
#define PROTO_FRIENDREQUESTENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82496C0)
#define PROTO_FRIENDREQUESTENTRY_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x824A560)
#define PROTO_FRIENDREQUESTENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8249DD0)
#define PROTO_FRIENDREQUESTENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8249AA0)
#define PROTO_FRIENDREQUESTENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x824A340)
#define PROTO_FRIENDREQUESTENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824A2B0)
#define PROTO_FRIENDREQUESTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8249F20)
#define PROTO_FRIENDREQUESTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8249830)
#define PROTO_FRIENDREQUESTENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8249CF0)
#define PROTO_FRIENDREQUESTENTRY_SET_ADDTYPE_OFFSET UNITYSDK_OFFSET(0x824A330)
#define PROTO_FRIENDREQUESTENTRY_SET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x824A550)
#define PROTO_FRIENDREQUESTENTRY_SET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x8249ED0)
#define PROTO_FRIENDREQUESTENTRY_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x8249820)
#define PROTO_FRIENDREQUESTENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x824A6C0)
#define PROTO_FRIENDREQUESTENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x824A570)
#define PROTO_FRIENDREQUESTENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8249D30)
#define PROTO_FRIENDREQUESTENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x824A620)
#define PROTO_FRIENDREQUESTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x824A300)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestEntry_TypeDefinitionIndex = 28441;

	class FriendRequestEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestEntry_TypeDefinitionIndex)->GetStaticField(0x159F0, 2);
		}
		::Proto::SocialPlayerInfo* playerInfo_; // 0x20
		::System::String* letterText_; // 0x28
		::Proto::FriendAddType addType_; // 0x30
		::System::Boolean isDirectAdd_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendRequestEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestEntry*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendAddType get_AddType()
		{
			return ((::Proto::FriendAddType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_GET_ADDTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_GET_PARSER_OFFSET))();
		}

		::System::String* get_LetterText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_GET_LETTERTEXT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlayerInfo(::Proto::SocialPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_SET_PLAYERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendRequestEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRequestEntry*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::FriendRequestEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestEntry*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::FriendRequestEntry* CreateInstance()
		{
			return ((::Proto::FriendRequestEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRequestEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRequestEntry*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsDirectAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_GET_ISDIRECTADD_OFFSET))(this);
		}

		::System::Void set_AddType(::Proto::FriendAddType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddType))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_SET_ADDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FriendRequestEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestEntry*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsDirectAdd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_SET_ISDIRECTADD_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialPlayerInfo* get_PlayerInfo()
		{
			return ((::Proto::SocialPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_GET_PLAYERINFO_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendRequestEntry* Clone()
		{
			return ((::Proto::FriendRequestEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_CLONE_OFFSET))(this);
		}

		::System::Void set_LetterText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_SET_LETTERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRequestEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestEntry*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTENTRY_TOSTRING_OFFSET))(this);
		}
	};
}
