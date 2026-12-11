#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfoBase.h"

class ConditionTrackingNode;
class TrackingJumpInfo;
namespace HYGProtoTool { class ItemFilterList; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TRACKINGNODEINFO_GETTRACKINGITEMID_OFFSET UNITYSDK_OFFSET(0xC35F4F0)
#define MIHOYO_HYG_TRACKINGNODEINFO_GETTRACKINGJUMPINFO_OFFSET UNITYSDK_OFFSET(0xC35F800)
#define MIHOYO_HYG_TRACKINGNODEINFO_GETTRACKINGTAG_OFFSET UNITYSDK_OFFSET(0xC35FDB0)
#define MIHOYO_HYG_TRACKINGNODEINFO_GETVIEWTRACKINGGRIDSIZES_OFFSET UNITYSDK_OFFSET(0xC35F1D0)
#define MIHOYO_HYG_TRACKINGNODEINFO_GETVIEWTRACKINGITEMIDS_OFFSET UNITYSDK_OFFSET(0xC35F8C0)
#define MIHOYO_HYG_TRACKINGNODEINFO_GETVIEWTRACKINGTAGS_OFFSET UNITYSDK_OFFSET(0xC35EB10)
#define MIHOYO_HYG_TRACKINGNODEINFO_ISFINISH_OFFSET UNITYSDK_OFFSET(0xC35F430)
#define MIHOYO_HYG_TRACKINGNODEINFO_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xC35F130)
#define MIHOYO_HYG_TRACKINGNODEINFO_REFRESHBAGHASNUM_OFFSET UNITYSDK_OFFSET(0xC35E860)
#define MIHOYO_HYG_TRACKINGNODEINFO_REFRESHISPLAYFINISHANIM_OFFSET UNITYSDK_OFFSET(0xC35E9C0)
#define MIHOYO_HYG_TRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xC35E7B0)
#define MIHOYO_HYG_TRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC35EAC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingNodeInfo_TypeDefinitionIndex = 12376;

	class TrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfoBase
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* _viewGridSizes; // 0x10
		::System::Collections::Generic::List_1<::System::UInt64>* trackingGuids; // 0x18
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>* _viewTags; // 0x20
		::HYGProtoTool::ItemFilterList* itemFilterList; // 0x28
		::ConditionTrackingNode* node; // 0x30
		::System::Collections::Generic::List_1<::System::UInt32>* _viewItemIds; // 0x38
		::System::Boolean isPlayFinishAnim; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 bagHaveCount; // 0x44
		::System::UInt32 targetCount; // 0x48
		::System::UInt32 triggerCount; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void RefreshIsPlayFinishAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_REFRESHISPLAYFINISHANIM_OFFSET))(this);
		}

		::System::Void RefreshBagHasNum()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_REFRESHBAGHASNUM_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>* GetViewTrackingTags()
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_GETVIEWTRACKINGTAGS_OFFSET))(this);
		}

		::System::Boolean OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* GetViewTrackingGridSizes()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_GETVIEWTRACKINGGRIDSIZES_OFFSET))(this);
		}

		::System::Boolean IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_ISFINISH_OFFSET))(this);
		}

		::System::UInt32 GetTrackingItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_GETTRACKINGITEMID_OFFSET))(this);
		}

		::TrackingJumpInfo* GetTrackingJumpInfo()
		{
			return ((::TrackingJumpInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_GETTRACKINGJUMPINFO_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetViewTrackingItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_GETVIEWTRACKINGITEMIDS_OFFSET))(this);
		}

		::System::UInt32 GetTrackingTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGNODEINFO_GETTRACKINGTAG_OFFSET))(this);
		}
	};
}
