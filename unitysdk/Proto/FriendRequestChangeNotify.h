#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendAddType.h"
#include "unitysdk/Proto/FriendRequestChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_FRIENDREQUESTCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A177E0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A17AE0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A17260)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A17690)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A17A30)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A16F50)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A17800)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_ADDTYPE_OFFSET UNITYSDK_OFFSET(0x6A16DB0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6A177D0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A16DC0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x6A17680)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6A17170)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A178C0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x6A17110)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x6A17860)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A17900)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A17570)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A16EE0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A17870)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A17390)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A169E0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A17D60)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_SET_ADDTYPE_OFFSET UNITYSDK_OFFSET(0x6A17100)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6A17D20)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_SET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x6A17250)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_SET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6A17120)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x6A16DA0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x6A177F0)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A17D30)
#define PROTO_FRIENDREQUESTCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A17830)
#define PROTO_FRIENDREQUESTCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A17180)
#define PROTO_FRIENDREQUESTCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A17810)
#define PROTO_FRIENDREQUESTCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A17720)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestChangeNotify_TypeDefinitionIndex = 32846;

	class FriendRequestChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestChangeNotify_TypeDefinitionIndex)->GetStaticField(0x18AE8, 2);
		}
		::System::String* letterText_; // 0x20
		::Proto::SocialPlayerInfo* playerInfo_; // 0x28
		::System::Boolean isDirectAdd_; // 0x30
		::System::Byte _padding0[0x3];
		::Proto::FriendRequestChangeType changeType_; // 0x34
		::System::UInt32 uid_; // 0x38
		::Proto::FriendAddType addType_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerInfo(::Proto::SocialPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_SET_PLAYERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendAddType get_AddType()
		{
			return ((::Proto::FriendAddType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_ADDTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::FriendRequestChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_AddType(::Proto::FriendAddType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddType))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_SET_ADDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialPlayerInfo* get_PlayerInfo()
		{
			return ((::Proto::SocialPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_PLAYERINFO_OFFSET))(this);
		}

		::System::Void set_LetterText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_SET_LETTERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LetterText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_LETTERTEXT_OFFSET))(this);
		}

		::System::Void set_IsDirectAdd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_SET_ISDIRECTADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::FriendRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsDirectAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_ISDIRECTADD_OFFSET))(this);
		}

		::Proto::FriendRequestChangeNotify* Clone()
		{
			return ((::Proto::FriendRequestChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::FriendRequestChangeType get_ChangeType()
		{
			return ((::Proto::FriendRequestChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_UID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRequestChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRequestChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FriendRequestChangeNotify* CreateInstance()
		{
			return ((::Proto::FriendRequestChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ChangeType(::Proto::FriendRequestChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestChangeType))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
