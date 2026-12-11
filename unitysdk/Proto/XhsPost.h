#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/XhsPostReviewStatus.h"
#include "unitysdk/Proto/XhsPostVisibilityType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_XHSPOST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8015730)
#define PROTO_XHSPOST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8014EB0)
#define PROTO_XHSPOST_CLEAR_OFFSET UNITYSDK_OFFSET(0x8015CD0)
#define PROTO_XHSPOST_CLONE_OFFSET UNITYSDK_OFFSET(0x8016180)
#define PROTO_XHSPOST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8015EA0)
#define PROTO_XHSPOST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8015AE0)
#define PROTO_XHSPOST_EQUALS_OFFSET UNITYSDK_OFFSET(0x8013FF0)
#define PROTO_XHSPOST_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x8015E30)
#define PROTO_XHSPOST_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x8015E50)
#define PROTO_XHSPOST_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x8015AB0)
#define PROTO_XHSPOST_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x80162C0)
#define PROTO_XHSPOST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8013ED0)
#define PROTO_XHSPOST_GET_DOWNLOADCOUNT_OFFSET UNITYSDK_OFFSET(0x8016330)
#define PROTO_XHSPOST_GET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0x8016080)
#define PROTO_XHSPOST_GET_FAVORITECOUNT_OFFSET UNITYSDK_OFFSET(0x8015E70)
#define PROTO_XHSPOST_GET_ISAUTHORFOLLOWINGME_OFFSET UNITYSDK_OFFSET(0x8016630)
#define PROTO_XHSPOST_GET_ISFAVORITED_OFFSET UNITYSDK_OFFSET(0x8016300)
#define PROTO_XHSPOST_GET_ISFOLLOWEDAUTHOR_OFFSET UNITYSDK_OFFSET(0x80163F0)
#define PROTO_XHSPOST_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0x8013EA0)
#define PROTO_XHSPOST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80165F0)
#define PROTO_XHSPOST_GET_PICKEY_OFFSET UNITYSDK_OFFSET(0x8015E80)
#define PROTO_XHSPOST_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x8013E90)
#define PROTO_XHSPOST_GET_POSTVERSION_OFFSET UNITYSDK_OFFSET(0x8013EB0)
#define PROTO_XHSPOST_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x8016BB0)
#define PROTO_XHSPOST_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0x8016260)
#define PROTO_XHSPOST_GET_TAG_OFFSET UNITYSDK_OFFSET(0x8015AC0)
#define PROTO_XHSPOST_GET_THUMB_OFFSET UNITYSDK_OFFSET(0x8016320)
#define PROTO_XHSPOST_GET_TIME_OFFSET UNITYSDK_OFFSET(0x8016390)
#define PROTO_XHSPOST_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x80162D0)
#define PROTO_XHSPOST_GET_UID_OFFSET UNITYSDK_OFFSET(0x8016BA0)
#define PROTO_XHSPOST_GET_UNAME_OFFSET UNITYSDK_OFFSET(0x8015740)
#define PROTO_XHSPOST_GET_VISIBILITYTYPE_OFFSET UNITYSDK_OFFSET(0x80162F0)
#define PROTO_XHSPOST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8016400)
#define PROTO_XHSPOST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8015980)
#define PROTO_XHSPOST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80160A0)
#define PROTO_XHSPOST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8015FE0)
#define PROTO_XHSPOST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8016640)
#define PROTO_XHSPOST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80140F0)
#define PROTO_XHSPOST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8016110)
#define PROTO_XHSPOST_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x8016090)
#define PROTO_XHSPOST_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x8013EC0)
#define PROTO_XHSPOST_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x8015E90)
#define PROTO_XHSPOST_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x8016030)
#define PROTO_XHSPOST_SET_DOWNLOADCOUNT_OFFSET UNITYSDK_OFFSET(0x8016150)
#define PROTO_XHSPOST_SET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0x80163A0)
#define PROTO_XHSPOST_SET_FAVORITECOUNT_OFFSET UNITYSDK_OFFSET(0x8016160)
#define PROTO_XHSPOST_SET_ISAUTHORFOLLOWINGME_OFFSET UNITYSDK_OFFSET(0x80156F0)
#define PROTO_XHSPOST_SET_ISFAVORITED_OFFSET UNITYSDK_OFFSET(0x8015AD0)
#define PROTO_XHSPOST_SET_ISFOLLOWEDAUTHOR_OFFSET UNITYSDK_OFFSET(0x80140E0)
#define PROTO_XHSPOST_SET_ISLIKED_OFFSET UNITYSDK_OFFSET(0x8016170)
#define PROTO_XHSPOST_SET_PICKEY_OFFSET UNITYSDK_OFFSET(0x8015DE0)
#define PROTO_XHSPOST_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x8016310)
#define PROTO_XHSPOST_SET_POSTVERSION_OFFSET UNITYSDK_OFFSET(0x8015E40)
#define PROTO_XHSPOST_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x80162A0)
#define PROTO_XHSPOST_SET_TAG_OFFSET UNITYSDK_OFFSET(0x8016210)
#define PROTO_XHSPOST_SET_THUMB_OFFSET UNITYSDK_OFFSET(0x80162B0)
#define PROTO_XHSPOST_SET_TIME_OFFSET UNITYSDK_OFFSET(0x8015E60)
#define PROTO_XHSPOST_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x80165A0)
#define PROTO_XHSPOST_SET_UID_OFFSET UNITYSDK_OFFSET(0x80162E0)
#define PROTO_XHSPOST_SET_UNAME_OFFSET UNITYSDK_OFFSET(0x8016340)
#define PROTO_XHSPOST_SET_VISIBILITYTYPE_OFFSET UNITYSDK_OFFSET(0x8015750)
#define PROTO_XHSPOST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8016270)
#define PROTO_XHSPOST_WRITETO_OFFSET UNITYSDK_OFFSET(0x8015700)
#define PROTO_XHSPOST__CCTOR_OFFSET UNITYSDK_OFFSET(0x8014000)
#define PROTO_XHSPOST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80158E0)
#define PROTO_XHSPOST__CTOR_OFFSET UNITYSDK_OFFSET(0x8015760)

namespace Proto
{
	inline static constexpr unsigned int XhsPost_TypeDefinitionIndex = 40382;

	class XhsPost : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsPost_TypeDefinitionIndex)->GetStaticField(0x1ABD8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(XhsPost_TypeDefinitionIndex)->GetStaticField(0x1ABE0, 2);
		}
		::System::String* tag_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x28
		::System::String* content_; // 0x30
		::System::String* title_; // 0x38
		::System::String* uname_; // 0x40
		::System::String* extraData_; // 0x48
		::System::String* picKey_; // 0x50
		::System::UInt32 uid_; // 0x58
		::System::UInt32 avatarId_; // 0x5C
		::System::UInt64 postId_; // 0x60
		::System::UInt32 favoriteCount_; // 0x68
		::System::UInt32 downloadCount_; // 0x6C
		::System::UInt32 postVersion_; // 0x70
		::System::Boolean isLiked_; // 0x74
		::System::Boolean isFollowedAuthor_; // 0x75
		::System::Boolean isFavorited_; // 0x76
		::System::Boolean isAuthorFollowingMe_; // 0x77
		::Proto::XhsPostReviewStatus reviewStatus_; // 0x78
		::System::UInt32 time_; // 0x7C
		::System::UInt32 thumb_; // 0x80
		::Proto::XhsPostVisibilityType visibilityType_; // 0x84
		::System::UInt32 category_; // 0x88
		::System::UInt32 activityId_; // 0x8C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOST__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::XhsPost* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_POSTID_OFFSET))(this);
		}

		::System::Boolean get_IsLiked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_ISLIKED_OFFSET))(this);
		}

		::System::UInt32 get_PostVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_POSTVERSION_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::XhsPost* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFollowedAuthor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_ISFOLLOWEDAUTHOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsAuthorFollowingMe(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_ISAUTHORFOLLOWINGME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Uname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_UNAME_OFFSET))(this);
		}

		::System::Void set_VisibilityType(::Proto::XhsPostVisibilityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostVisibilityType))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_VISIBILITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Category()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_CATEGORY_OFFSET))(this);
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_TAG_OFFSET))(this);
		}

		::System::Void set_IsFavorited(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_ISFAVORITED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::XhsPost* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_PICKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void set_PostVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_POSTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_Time(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FavoriteCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_FAVORITECOUNT_OFFSET))(this);
		}

		::System::String* get_PicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_PICKEY_OFFSET))(this);
		}

		::System::Void set_Category(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::XhsPost* CreateInstance()
		{
			return ((::Proto::XhsPost*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExtraData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_EXTRADATA_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::XhsPost*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*&))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_DownloadCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_DOWNLOADCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FavoriteCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_FAVORITECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLiked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_ISLIKED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XhsPost* Clone()
		{
			return ((::Proto::XhsPost*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_CLONE_OFFSET))(this);
		}

		::System::Void set_Tag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_TAGIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ReviewStatus(::Proto::XhsPostReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostReviewStatus))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Thumb(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_THUMB_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_CONTENT_OFFSET))(this);
		}

		::System::String* get_Title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XhsPostVisibilityType get_VisibilityType()
		{
			return ((::Proto::XhsPostVisibilityType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_VISIBILITYTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsFavorited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_ISFAVORITED_OFFSET))(this);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Thumb()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_THUMB_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_DownloadCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_DOWNLOADCOUNT_OFFSET))(this);
		}

		::System::Void set_Uname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_UNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Time()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_TIME_OFFSET))(this);
		}

		::System::Void set_ExtraData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_EXTRADATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFollowedAuthor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_ISFOLLOWEDAUTHOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::XhsPost*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsPost*&))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::XhsPost* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsAuthorFollowingMe()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_ISAUTHORFOLLOWINGME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_UID_OFFSET))(this);
		}

		::System::Void set_Title(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_SET_TITLE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XhsPostReviewStatus get_ReviewStatus()
		{
			return ((::Proto::XhsPostReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST_GET_REVIEWSTATUS_OFFSET))(this);
		}
	};
}
