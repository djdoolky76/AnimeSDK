#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardItemReviewStatus.h"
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

#define PROTO_MESSAGEBOARDITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7191170)
#define PROTO_MESSAGEBOARDITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71912D0)
#define PROTO_MESSAGEBOARDITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7191740)
#define PROTO_MESSAGEBOARDITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x71911A0)
#define PROTO_MESSAGEBOARDITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7191ED0)
#define PROTO_MESSAGEBOARDITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7190F20)
#define PROTO_MESSAGEBOARDITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7191DB0)
#define PROTO_MESSAGEBOARDITEM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7192020)
#define PROTO_MESSAGEBOARDITEM_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x71916D0)
#define PROTO_MESSAGEBOARDITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7191C80)
#define PROTO_MESSAGEBOARDITEM_GET_GUID_OFFSET UNITYSDK_OFFSET(0x71916E0)
#define PROTO_MESSAGEBOARDITEM_GET_ISPINNED_OFFSET UNITYSDK_OFFSET(0x7191EB0)
#define PROTO_MESSAGEBOARDITEM_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x7191980)
#define PROTO_MESSAGEBOARDITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7191670)
#define PROTO_MESSAGEBOARDITEM_GET_PLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x7191730)
#define PROTO_MESSAGEBOARDITEM_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7191830)
#define PROTO_MESSAGEBOARDITEM_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x7191EC0)
#define PROTO_MESSAGEBOARDITEM_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0x7191180)
#define PROTO_MESSAGEBOARDITEM_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7191130)
#define PROTO_MESSAGEBOARDITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7191E00)
#define PROTO_MESSAGEBOARDITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7191840)
#define PROTO_MESSAGEBOARDITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7190ED0)
#define PROTO_MESSAGEBOARDITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71916F0)
#define PROTO_MESSAGEBOARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7191990)
#define PROTO_MESSAGEBOARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7190850)
#define PROTO_MESSAGEBOARDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7191DC0)
#define PROTO_MESSAGEBOARDITEM_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7192010)
#define PROTO_MESSAGEBOARDITEM_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7191C30)
#define PROTO_MESSAGEBOARDITEM_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7191190)
#define PROTO_MESSAGEBOARDITEM_SET_ISPINNED_OFFSET UNITYSDK_OFFSET(0x7191DF0)
#define PROTO_MESSAGEBOARDITEM_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x7191820)
#define PROTO_MESSAGEBOARDITEM_SET_PLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x7191BE0)
#define PROTO_MESSAGEBOARDITEM_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7191970)
#define PROTO_MESSAGEBOARDITEM_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x7191DA0)
#define PROTO_MESSAGEBOARDITEM_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7192030)
#define PROTO_MESSAGEBOARDITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71916A0)
#define PROTO_MESSAGEBOARDITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7191140)
#define PROTO_MESSAGEBOARDITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7191070)
#define PROTO_MESSAGEBOARDITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7191F90)
#define PROTO_MESSAGEBOARDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x71911F0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardItem_TypeDefinitionIndex = 36255;

	class MessageBoardItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardItem_TypeDefinitionIndex)->GetStaticField(0x1CF90, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardItem_TypeDefinitionIndex)->GetStaticField(0x1CF98, 2);
		}
		::System::String* playerNickname_; // 0x20
		::System::String* content_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagList_; // 0x30
		::System::UInt64 guid_; // 0x38
		::Proto::MessageBoardItemReviewStatus reviewStatus_; // 0x40
		::System::UInt32 playerUid_; // 0x44
		::System::UInt32 timestamp_; // 0x48
		::System::UInt32 avatarId_; // 0x4C
		::System::Boolean isPinned_; // 0x50
		::System::Boolean isRead_; // 0x51

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MessageBoardItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardItem*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MessageBoardItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardItem*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Timestamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_TAGLIST_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MessageBoardItem* Clone()
		{
			return ((::Proto::MessageBoardItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_CONTENT_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_GUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardItem*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_PlayerNickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_PLAYERNICKNAME_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardItem*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_ISREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_ISREAD_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ReviewStatus(::Proto::MessageBoardItemReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardItemReviewStatus))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MessageBoardItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardItem*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsPinned(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_ISPINNED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardItem*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsPinned()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_ISPINNED_OFFSET))(this);
		}

		::Proto::MessageBoardItemReviewStatus get_ReviewStatus()
		{
			return ((::Proto::MessageBoardItemReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_REVIEWSTATUS_OFFSET))(this);
		}

		::System::Void set_PlayerNickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_PLAYERNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::MessageBoardItem* CreateInstance()
		{
			return ((::Proto::MessageBoardItem*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_Timestamp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
