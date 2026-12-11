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
namespace Proto { class XhsPost; }
namespace System { class String; }

#define PROTO_GETXHSUSERPROFILERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x804EC60)
#define PROTO_GETXHSUSERPROFILERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x804F8A0)
#define PROTO_GETXHSUSERPROFILERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x804F640)
#define PROTO_GETXHSUSERPROFILERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80506A0)
#define PROTO_GETXHSUSERPROFILERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8050040)
#define PROTO_GETXHSUSERPROFILERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80501B0)
#define PROTO_GETXHSUSERPROFILERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8050770)
#define PROTO_GETXHSUSERPROFILERSP_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x80507F0)
#define PROTO_GETXHSUSERPROFILERSP_GET_CREATORLEVEL_OFFSET UNITYSDK_OFFSET(0x804EC20)
#define PROTO_GETXHSUSERPROFILERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x804F0D0)
#define PROTO_GETXHSUSERPROFILERSP_GET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x804EED0)
#define PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWERCOUNT_OFFSET UNITYSDK_OFFSET(0x804F080)
#define PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x804EF00)
#define PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWINGCOUNT_OFFSET UNITYSDK_OFFSET(0x804EF10)
#define PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x8050800)
#define PROTO_GETXHSUSERPROFILERSP_GET_HOMEPAGECONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x80518B0)
#define PROTO_GETXHSUSERPROFILERSP_GET_HOMEPAGECUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x8050730)
#define PROTO_GETXHSUSERPROFILERSP_GET_HOMEPAGEPRESETBGID_OFFSET UNITYSDK_OFFSET(0x8050C20)
#define PROTO_GETXHSUSERPROFILERSP_GET_ISFOLLOWED_OFFSET UNITYSDK_OFFSET(0x804EEE0)
#define PROTO_GETXHSUSERPROFILERSP_GET_ISFOLLOWINGME_OFFSET UNITYSDK_OFFSET(0x8050790)
#define PROTO_GETXHSUSERPROFILERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80507A0)
#define PROTO_GETXHSUSERPROFILERSP_GET_PINNEDPOSTS_OFFSET UNITYSDK_OFFSET(0x804F880)
#define PROTO_GETXHSUSERPROFILERSP_GET_POSTCOUNT_OFFSET UNITYSDK_OFFSET(0x804EEB0)
#define PROTO_GETXHSUSERPROFILERSP_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x8050740)
#define PROTO_GETXHSUSERPROFILERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x804F630)
#define PROTO_GETXHSUSERPROFILERSP_GET_TOTALLIKES_OFFSET UNITYSDK_OFFSET(0x804F870)
#define PROTO_GETXHSUSERPROFILERSP_GET_UID_OFFSET UNITYSDK_OFFSET(0x8050810)
#define PROTO_GETXHSUSERPROFILERSP_GET_UNAME_OFFSET UNITYSDK_OFFSET(0x8050820)
#define PROTO_GETXHSUSERPROFILERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x804EF20)
#define PROTO_GETXHSUSERPROFILERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x804EC80)
#define PROTO_GETXHSUSERPROFILERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8050140)
#define PROTO_GETXHSUSERPROFILERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80500E0)
#define PROTO_GETXHSUSERPROFILERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8050830)
#define PROTO_GETXHSUSERPROFILERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8050C30)
#define PROTO_GETXHSUSERPROFILERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x804F090)
#define PROTO_GETXHSUSERPROFILERSP_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x80507E0)
#define PROTO_GETXHSUSERPROFILERSP_SET_CREATORLEVEL_OFFSET UNITYSDK_OFFSET(0x8050130)
#define PROTO_GETXHSUSERPROFILERSP_SET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x8050750)
#define PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWERCOUNT_OFFSET UNITYSDK_OFFSET(0x804EEC0)
#define PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x8050C10)
#define PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWINGCOUNT_OFFSET UNITYSDK_OFFSET(0x8050C00)
#define PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x804F890)
#define PROTO_GETXHSUSERPROFILERSP_SET_HOMEPAGECONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x8050780)
#define PROTO_GETXHSUSERPROFILERSP_SET_HOMEPAGECUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x804EE40)
#define PROTO_GETXHSUSERPROFILERSP_SET_HOMEPAGEPRESETBGID_OFFSET UNITYSDK_OFFSET(0x804EE90)
#define PROTO_GETXHSUSERPROFILERSP_SET_ISFOLLOWED_OFFSET UNITYSDK_OFFSET(0x8050030)
#define PROTO_GETXHSUSERPROFILERSP_SET_ISFOLLOWINGME_OFFSET UNITYSDK_OFFSET(0x804EC70)
#define PROTO_GETXHSUSERPROFILERSP_SET_POSTCOUNT_OFFSET UNITYSDK_OFFSET(0x804EEF0)
#define PROTO_GETXHSUSERPROFILERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8050760)
#define PROTO_GETXHSUSERPROFILERSP_SET_TOTALLIKES_OFFSET UNITYSDK_OFFSET(0x804EEA0)
#define PROTO_GETXHSUSERPROFILERSP_SET_UID_OFFSET UNITYSDK_OFFSET(0x804F390)
#define PROTO_GETXHSUSERPROFILERSP_SET_UNAME_OFFSET UNITYSDK_OFFSET(0x804EDF0)
#define PROTO_GETXHSUSERPROFILERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x804F050)
#define PROTO_GETXHSUSERPROFILERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x804EC30)
#define PROTO_GETXHSUSERPROFILERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x804F1F0)
#define PROTO_GETXHSUSERPROFILERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x804F4A0)
#define PROTO_GETXHSUSERPROFILERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x804F3A0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsUserProfileRsp_TypeDefinitionIndex = 40484;

	class GetXhsUserProfileRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>** StaticGet__repeated_pinnedPosts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserProfileRsp_TypeDefinitionIndex)->GetStaticField(0x20790, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserProfileRsp_TypeDefinitionIndex)->GetStaticField(0x20798, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserProfileRsp_TypeDefinitionIndex)->GetStaticField(0x207A0, 2);
		}
		::System::String* uname_; // 0x20
		::System::String* homepageCustomPicKey_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* postList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* pinnedPosts_; // 0x38
		::System::UInt32 creatorLevel_; // 0x40
		::System::Boolean isFollowed_; // 0x44
		::System::Boolean isFollowingMe_; // 0x45
		::System::Byte _padding0[0x2];
		::System::UInt64 homepageContentVersion_; // 0x48
		::System::UInt32 followerCount_; // 0x50
		::System::UInt32 followerTabVisibility_; // 0x54
		::System::UInt32 avatarId_; // 0x58
		::System::UInt32 totalLikes_; // 0x5C
		::System::UInt32 favoriteTabVisibility_; // 0x60
		::System::UInt32 followingTabVisibility_; // 0x64
		::System::UInt32 postCount_; // 0x68
		::System::UInt32 uid_; // 0x6C
		::System::Int32 retcode_; // 0x70
		::System::UInt32 followingCount_; // 0x74
		::System::UInt32 homepagePresetBgId_; // 0x78

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GetXhsUserProfileRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_CreatorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_CREATORLEVEL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsFollowingMe(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_ISFOLLOWINGME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::GetXhsUserProfileRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HomepagePresetBgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_HOMEPAGEPRESETBGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TotalLikes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_TOTALLIKES_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PostCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_POSTCOUNT_OFFSET))(this);
		}

		::System::Void set_FollowerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FavoriteTabVisibility()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_FAVORITETABVISIBILITY_OFFSET))(this);
		}

		::System::Boolean get_IsFollowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_ISFOLLOWED_OFFSET))(this);
		}

		::System::Void set_PostCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_POSTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FollowerTabVisibility()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWERTABVISIBILITY_OFFSET))(this);
		}

		::System::UInt32 get_FollowingCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWINGCOUNT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_FollowerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWERCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Uname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_UNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_HomepageCustomPicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_HOMEPAGECUSTOMPICKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TotalLikes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_TOTALLIKES_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* get_PinnedPosts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_PINNEDPOSTS_OFFSET))(this);
		}

		::System::Void set_FollowingTabVisibility(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWINGTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsFollowed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_ISFOLLOWED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::GetXhsUserProfileRsp* CreateInstance()
		{
			return ((::Proto::GetXhsUserProfileRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CreatorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_CREATORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::GetXhsUserProfileRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::GetXhsUserProfileRsp* Clone()
		{
			return ((::Proto::GetXhsUserProfileRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsUserProfileRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_HomepageCustomPicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_HOMEPAGECUSTOMPICKEY_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_POSTLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FavoriteTabVisibility(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_FAVORITETABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GetXhsUserProfileRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsUserProfileRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsUserProfileRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsUserProfileRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_HomepageContentVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_HOMEPAGECONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFollowingMe()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_ISFOLLOWINGME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_AVATARID_OFFSET))(this);
		}

		::System::UInt32 get_FollowingTabVisibility()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_FOLLOWINGTABVISIBILITY_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_UID_OFFSET))(this);
		}

		::System::String* get_Uname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_UNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FollowingCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWINGCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FollowerTabVisibility(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_SET_FOLLOWERTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_HomepagePresetBgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_HOMEPAGEPRESETBGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_HomepageContentVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP_GET_HOMEPAGECONTENTVERSION_OFFSET))(this);
		}
	};
}
