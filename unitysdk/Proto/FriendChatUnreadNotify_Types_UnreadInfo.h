#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6EBF0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A6F0C0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A6E8E0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6A6E410)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6E970)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A6E820)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A6EDD0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6EAD0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_MAXSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A6EDB0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A6EA90)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A6ED90)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x6A6ED70)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A6F310)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6F2E0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A6EC50)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6EA20)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6F440)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6EE40)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6EBB0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_SET_MAXSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A6EDC0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_SET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A6EDA0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x6A6ED80)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A6EDE0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A6EE10)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6F4E0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A6EC00)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6EA70)

namespace Proto
{
	inline static constexpr unsigned int FriendChatUnreadNotify_Types_UnreadInfo_TypeDefinitionIndex = 33075;

	class FriendChatUnreadNotify_Types_UnreadInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendChatUnreadNotify_Types_UnreadInfo_TypeDefinitionIndex)->GetStaticField(0x18C60, 2);
		}
		::System::UInt32 uid_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 readSequence_; // 0x28
		::System::Int64 maxSequence_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendChatUnreadNotify_Types_UnreadInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify_Types_UnreadInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FriendChatUnreadNotify_Types_UnreadInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify_Types_UnreadInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FriendChatUnreadNotify_Types_UnreadInfo* CreateInstance()
		{
			return ((::Proto::FriendChatUnreadNotify_Types_UnreadInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FriendChatUnreadNotify_Types_UnreadInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendChatUnreadNotify_Types_UnreadInfo*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendChatUnreadNotify_Types_UnreadInfo* Clone()
		{
			return ((::Proto::FriendChatUnreadNotify_Types_UnreadInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendChatUnreadNotify_Types_UnreadInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify_Types_UnreadInfo*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_UID_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ReadSequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_READSEQUENCE_OFFSET))(this);
		}

		::System::Void set_ReadSequence(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_SET_READSEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_MaxSequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_GET_MAXSEQUENCE_OFFSET))(this);
		}

		::System::Void set_MaxSequence(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_SET_MAXSEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendChatUnreadNotify_Types_UnreadInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendChatUnreadNotify_Types_UnreadInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FriendChatUnreadNotify_Types_UnreadInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify_Types_UnreadInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
