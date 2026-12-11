#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardLighthouseVisibility.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MessageBoardItem; }
namespace Proto { class MessageBoardNoteOwnerInfo; }
namespace Proto { class MessageBoardPromoOwnerInfo; }
namespace Proto { class PlayerLeaveMessageCount; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73D6600)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73D6B40)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x73D7AC0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x73D66C0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D8B10)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73D7590)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73D8D90)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_DAYLIKEPLAYERUIDLIST_OFFSET UNITYSDK_OFFSET(0x73D6670)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D6960)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_LIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x73D8AD0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x73D7580)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_MESSAGEITEMLIST_OFFSET UNITYSDK_OFFSET(0x73D8160)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_MOSTPOPULARTAGLIST_OFFSET UNITYSDK_OFFSET(0x73D8AC0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_NOTECONTENT_OFFSET UNITYSDK_OFFSET(0x73D8AF0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_NOTEOWNERINFO_OFFSET UNITYSDK_OFFSET(0x73D8170)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x73D66B0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73D8BA0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x73D7060)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PLAYERLEAVEMESSAGECOUNTLIST_OFFSET UNITYSDK_OFFSET(0x73D8B00)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PROMOCONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x73D70D0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x73D7E90)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PROMOOWNERINFO_OFFSET UNITYSDK_OFFSET(0x73D7070)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_GET_SOCIALSCORE_OFFSET UNITYSDK_OFFSET(0x73D6680)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73D8980)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D7EA0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73D6730)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D7080)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D70E0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73D8190)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D6AD0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_LIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x73D6B00)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x73D6660)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_NOTECONTENT_OFFSET UNITYSDK_OFFSET(0x73D6610)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_NOTEOWNERINFO_OFFSET UNITYSDK_OFFSET(0x73D8180)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x73D66A0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x73D8B90)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PROMOCONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x73D6690)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x73D6A80)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PROMOOWNERINFO_OFFSET UNITYSDK_OFFSET(0x73D8AE0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_SET_SOCIALSCORE_OFFSET UNITYSDK_OFFSET(0x73D8AB0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73D8BD0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x73D6B10)
#define PROTO_MESSAGEBOARDALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D8C00)
#define PROTO_MESSAGEBOARDALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73D67A0)
#define PROTO_MESSAGEBOARDALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x73D6410)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardAllDataNotify_TypeDefinitionIndex = 37246;

	class MessageBoardAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MessageBoardItem*>** StaticGet__repeated_messageItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MessageBoardItem*>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DDE0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_mostPopularTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DDE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dayLikePlayerUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DDF0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DDF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerLeaveMessageCount*>** StaticGet__repeated_playerLeaveMessageCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerLeaveMessageCount*>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DE00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MessageBoardItem*>* messageItemList_; // 0x20
		::System::String* promoImageFileKey_; // 0x28
		::System::String* noteContent_; // 0x30
		::Proto::MessageBoardPromoOwnerInfo* promoOwnerInfo_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerLeaveMessageCount*>* playerLeaveMessageCountList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* mostPopularTagList_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dayLikePlayerUidList_; // 0x50
		::Proto::MessageBoardNoteOwnerInfo* noteOwnerInfo_; // 0x58
		::System::UInt32 likeCount_; // 0x60
		::System::UInt32 socialScore_; // 0x64
		::Proto::MessageBoardLighthouseVisibility pendingLighthouseVisibility_; // 0x68
		::System::UInt32 promoContentVersion_; // 0x6C
		::System::UInt32 noteVersion_; // 0x70
		::Proto::MessageBoardLighthouseVisibility lighthouseVisibility_; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MessageBoardAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NoteContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_NOTECONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LikeCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_LIKECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DayLikePlayerUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_DAYLIKEPLAYERUIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_SocialScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_SOCIALSCORE_OFFSET))(this);
		}

		::System::Void set_PromoContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PROMOCONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NoteVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_NOTEVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NoteVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_NOTEVERSION_OFFSET))(this);
		}

		::Proto::MessageBoardAllDataNotify* Clone()
		{
			return ((::Proto::MessageBoardAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PromoImageFileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PROMOIMAGEFILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_LighthouseVisibility(::Proto::MessageBoardLighthouseVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLighthouseVisibility))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_LIGHTHOUSEVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::MessageBoardLighthouseVisibility get_PendingLighthouseVisibility()
		{
			return ((::Proto::MessageBoardLighthouseVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET))(this);
		}

		::Proto::MessageBoardPromoOwnerInfo* get_PromoOwnerInfo()
		{
			return ((::Proto::MessageBoardPromoOwnerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PROMOOWNERINFO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_PromoContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PROMOCONTENTVERSION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_LikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_PromoImageFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PROMOIMAGEFILEKEY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::MessageBoardAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MessageBoardItem*>* get_MessageItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MessageBoardItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_MESSAGEITEMLIST_OFFSET))(this);
		}

		::Proto::MessageBoardNoteOwnerInfo* get_NoteOwnerInfo()
		{
			return ((::Proto::MessageBoardNoteOwnerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_NOTEOWNERINFO_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NoteOwnerInfo(::Proto::MessageBoardNoteOwnerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_NOTEOWNERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SocialScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_SOCIALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_MostPopularTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_MOSTPOPULARTAGLIST_OFFSET))(this);
		}

		::Proto::MessageBoardLighthouseVisibility get_LighthouseVisibility()
		{
			return ((::Proto::MessageBoardLighthouseVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_LIGHTHOUSEVISIBILITY_OFFSET))(this);
		}

		::System::Void set_PromoOwnerInfo(::Proto::MessageBoardPromoOwnerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PROMOOWNERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NoteContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_NOTECONTENT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerLeaveMessageCount*>* get_PlayerLeaveMessageCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerLeaveMessageCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PLAYERLEAVEMESSAGECOUNTLIST_OFFSET))(this);
		}

		static ::Proto::MessageBoardAllDataNotify* CreateInstance()
		{
			return ((::Proto::MessageBoardAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PendingLighthouseVisibility(::Proto::MessageBoardLighthouseVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLighthouseVisibility))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_SET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MessageBoardAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
