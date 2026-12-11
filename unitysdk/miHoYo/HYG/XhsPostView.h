#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/XhsPostReviewStatus.h"
#include "unitysdk/System/Object.h"

namespace Proto { class XhsPost; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_XHSPOSTVIEW_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x9ACBC20)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x9ACB9F0)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x9ACBC90)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x9ACBD00)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0x9ACB750)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_FAVORITECOUNT_OFFSET UNITYSDK_OFFSET(0x9ACB6E0)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_ISAUTHORFOLLOWINGME_OFFSET UNITYSDK_OFFSET(0x9ACBD70)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_ISFAVORITED_OFFSET UNITYSDK_OFFSET(0x9ACBAD0)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_ISFOLLOWEDAUTHOR_OFFSET UNITYSDK_OFFSET(0x9ACB470)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0x9ACB980)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_PICKEY_OFFSET UNITYSDK_OFFSET(0x9ACBA60)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x9ACBB40)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_PROTODATA_OFFSET UNITYSDK_OFFSET(0x9ACB330)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x9ACB8A0)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0x9ACBBB0)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_TAG_OFFSET UNITYSDK_OFFSET(0x9ACB2C0)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_THUMB_OFFSET UNITYSDK_OFFSET(0x9ACB390)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_TIME_OFFSET UNITYSDK_OFFSET(0x9ACB7C0)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x9ACB830)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_UID_OFFSET UNITYSDK_OFFSET(0x9ACB400)
#define MIHOYO_HYG_XHSPOSTVIEW_GET_UNAME_OFFSET UNITYSDK_OFFSET(0x9ACB910)
#define MIHOYO_HYG_XHSPOSTVIEW_RESET_OFFSET UNITYSDK_OFFSET(0x9ACB5F0)
#define MIHOYO_HYG_XHSPOSTVIEW_SETPROTODATA_OFFSET UNITYSDK_OFFSET(0x9ACB4E0)
#define MIHOYO_HYG_XHSPOSTVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x9ACB5E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int XhsPostView_TypeDefinitionIndex = 2308;

	class XhsPostView : public ::System::Object
	{
	public:
		::HYGProtoTool::ProtoRef_1<::Proto::XhsPost*> _protoDataRef; // 0x10
		::System::Byte _padding0[0x8];
		::System::Int32 PhotoCount; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW__CTOR_OFFSET))(this);
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_TAG_OFFSET))(this);
		}

		::System::UInt32 get_Thumb()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_THUMB_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_UID_OFFSET))(this);
		}

		::System::Boolean get_IsFollowedAuthor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_ISFOLLOWEDAUTHOR_OFFSET))(this);
		}

		::System::Void SetProtoData(::Proto::XhsPost* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_SETPROTODATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::Proto::XhsPost* get_ProtoData()
		{
			return ((::Proto::XhsPost*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_PROTODATA_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_RESET_OFFSET))(this);
		}

		::System::UInt32 get_FavoriteCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_FAVORITECOUNT_OFFSET))(this);
		}

		::System::String* get_ExtraData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_EXTRADATA_OFFSET))(this);
		}

		::System::UInt32 get_Time()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_TIME_OFFSET))(this);
		}

		::System::String* get_Title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_TITLE_OFFSET))(this);
		}

		::Proto::XhsPostReviewStatus get_ReviewStatus()
		{
			return ((::Proto::XhsPostReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_REVIEWSTATUS_OFFSET))(this);
		}

		::System::String* get_Uname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_UNAME_OFFSET))(this);
		}

		::System::Boolean get_IsLiked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_ISLIKED_OFFSET))(this);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_AVATARID_OFFSET))(this);
		}

		::System::String* get_PicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_PICKEY_OFFSET))(this);
		}

		::System::Boolean get_IsFavorited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_ISFAVORITED_OFFSET))(this);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_POSTID_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::System::UInt32>* get_TagIdList()
		{
			return ((::System::Collections::Generic::IList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_TAGIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::UInt32 get_Category()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_CATEGORY_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_CONTENT_OFFSET))(this);
		}

		::System::Boolean get_IsAuthorFollowingMe()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_XHSPOSTVIEW_GET_ISAUTHORFOLLOWINGME_OFFSET))(this);
		}
	};
}
