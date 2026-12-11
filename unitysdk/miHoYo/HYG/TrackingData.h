#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TrackType.h"
#include "unitysdk/Proto/TrackingDataSourceType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TrackingTargetNumType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TrackingNodeInfo; }
namespace miHoYo::HYG { class TrackingNodeInfoBase; }
namespace miHoYo::HYG { class TrackingNodeInfoTree; }

#define MIHOYO_HYG_TRACKINGDATA_CANTRACKWHENFROZEN_OFFSET UNITYSDK_OFFSET(0xC74A310)
#define MIHOYO_HYG_TRACKINGDATA_CHANGECURTRACKINGINDEX_OFFSET UNITYSDK_OFFSET(0xC749E90)
#define MIHOYO_HYG_TRACKINGDATA_GETCURTRACKINGNODEINFO_OFFSET UNITYSDK_OFFSET(0xC749570)
#define MIHOYO_HYG_TRACKINGDATA_GETNUMTYPEINT_OFFSET UNITYSDK_OFFSET(0xC749030)
#define MIHOYO_HYG_TRACKINGDATA_GETRECIPETRACKINGPOINTIDSBYITEMIDS_OFFSET UNITYSDK_OFFSET(0xC748BB0)
#define MIHOYO_HYG_TRACKINGDATA_GETTRACKINGPOINTIDHSBYITEMIDS_OFFSET UNITYSDK_OFFSET(0xC74A0F0)
#define MIHOYO_HYG_TRACKINGDATA_GETTRACKINGPOINTIDSBYITEMIDSANDNODEINDEX_OFFSET UNITYSDK_OFFSET(0xC749910)
#define MIHOYO_HYG_TRACKINGDATA_GETTRACKINGPOINTIDSBYITEMIDS_OFFSET UNITYSDK_OFFSET(0xC7492C0)
#define MIHOYO_HYG_TRACKINGDATA_GET_CURTRACKINGINDEX_OFFSET UNITYSDK_OFFSET(0xC7496B0)
#define MIHOYO_HYG_TRACKINGDATA_GET_FREEZEBRIEFTITLE_OFFSET UNITYSDK_OFFSET(0xC7490D0)
#define MIHOYO_HYG_TRACKINGDATA_GET_TITLESTR_OFFSET UNITYSDK_OFFSET(0xC749E70)
#define MIHOYO_HYG_TRACKINGDATA_INITNODEISPLAYANIMSTATE_OFFSET UNITYSDK_OFFSET(0xC747840)
#define MIHOYO_HYG_TRACKINGDATA_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xC74A6E0)
#define MIHOYO_HYG_TRACKINGDATA_ISFINISH_OFFSET UNITYSDK_OFFSET(0xC748780)
#define MIHOYO_HYG_TRACKINGDATA_ISFREEZE_OFFSET UNITYSDK_OFFSET(0xC747590)
#define MIHOYO_HYG_TRACKINGDATA_ISITEMIDMATCHGRIDSIZE_OFFSET UNITYSDK_OFFSET(0xC747C10)
#define MIHOYO_HYG_TRACKINGDATA_ISITEMIDMATCHVIEWTRACKINGTAGS_OFFSET UNITYSDK_OFFSET(0xC7479D0)
#define MIHOYO_HYG_TRACKINGDATA_ISNEEDPLAYANIM_OFFSET UNITYSDK_OFFSET(0xC7481E0)
#define MIHOYO_HYG_TRACKINGDATA_ISSHOWRECIPETRACKINGPOINTBYITEMID_OFFSET UNITYSDK_OFFSET(0xC748E50)
#define MIHOYO_HYG_TRACKINGDATA_ISSHOWTRACKINGPOINTBYITEMIDANDNODEINDEX_OFFSET UNITYSDK_OFFSET(0xC748450)
#define MIHOYO_HYG_TRACKINGDATA_ISSHOWTRACKINGPOINTBYITEMIDANDNODE_OFFSET UNITYSDK_OFFSET(0xC748A40)
#define MIHOYO_HYG_TRACKINGDATA_ISSHOWTRACKINGPOINTBYITEMID_OFFSET UNITYSDK_OFFSET(0xC7485C0)
#define MIHOYO_HYG_TRACKINGDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xC7496C0)
#define MIHOYO_HYG_TRACKINGDATA_ITEMIDISINVIEWBYNODEINDEX_OFFSET UNITYSDK_OFFSET(0xC749F50)
#define MIHOYO_HYG_TRACKINGDATA_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xC749C00)
#define MIHOYO_HYG_TRACKINGDATA_SET_CURTRACKINGINDEX_OFFSET UNITYSDK_OFFSET(0xC74A6D0)
#define MIHOYO_HYG_TRACKINGDATA_UPDATENODEPROGRESS_OFFSET UNITYSDK_OFFSET(0xC749130)
#define MIHOYO_HYG_TRACKINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC747540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingData_TypeDefinitionIndex = 14038;

	class TrackingData : public ::System::Object
	{
	public:
		::miHoYo::HYG::TrackingNodeInfoTree* trackingNodeTree; // 0x10
		::System::Func_1<::System::String*>* GetTitle; // 0x18
		::System::Func_1<::System::String*>* GetFreezeBriefTitle; // 0x20
		::miHoYo::HYG::TrackingTargetNumType numType; // 0x28
		::System::Int32 sourceType; // 0x2C
		::System::UInt64 endTime; // 0x30
		::System::Boolean isTrackingEntity; // 0x38
		::System::Boolean hasTrackingTarget; // 0x39
		::System::Byte _padding0[0x2];
		::System::Int32 _curTrackingIndex; // 0x3C
		::Proto::TrackType trackType; // 0x40
		::System::Byte _padding1[0x4];
		::System::UInt64 sourceId; // 0x48

		::System::Void _ctor(::System::UInt64 AEC32F366E95B7E7, ::Proto::TrackingDataSourceType E98ECB21E1E98506)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::Proto::TrackingDataSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA__CTOR_OFFSET))(this, AEC32F366E95B7E7, E98ECB21E1E98506);
		}

		::System::Boolean IsFreeze()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISFREEZE_OFFSET))(this);
		}

		::System::Void InitNodeIsPlayAnimState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_INITNODEISPLAYANIMSTATE_OFFSET))(this);
		}

		static ::System::Boolean IsItemIdMatchViewTrackingTags(::miHoYo::HYG::TrackingNodeInfo* F0A690840C948991, ::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::TrackingNodeInfo*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISITEMIDMATCHVIEWTRACKINGTAGS_OFFSET))(F0A690840C948991, B02D9A54DB0AAF1A);
		}

		::System::Boolean IsNeedPlayAnim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISNEEDPLAYANIM_OFFSET))(this);
		}

		::System::Boolean IsShowTrackingPointByItemIdAndNodeIndex(::System::UInt32 B02D9A54DB0AAF1A, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISSHOWTRACKINGPOINTBYITEMIDANDNODEINDEX_OFFSET))(this, B02D9A54DB0AAF1A, AD780A4465C69E6C);
		}

		::System::Boolean IsShowTrackingPointByItemId(::System::UInt32 B02D9A54DB0AAF1A, ::System::Boolean EC95CB2CEB56215D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISSHOWTRACKINGPOINTBYITEMID_OFFSET))(this, B02D9A54DB0AAF1A, EC95CB2CEB56215D);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetRecipeTrackingPointIdsByItemIds(::System::Collections::Generic::List_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::List_1<::System::UInt32>* F0B1DD4777BCBCE6)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GETRECIPETRACKINGPOINTIDSBYITEMIDS_OFFSET))(this, A63FBCC5DEB7B49A, F0B1DD4777BCBCE6);
		}

		::System::Boolean IsShowTrackingPointByItemIdAndNode(::System::UInt32 B02D9A54DB0AAF1A, ::miHoYo::HYG::TrackingNodeInfoBase* B689296A1EA608B3, ::System::Boolean EC95CB2CEB56215D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::TrackingNodeInfoBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISSHOWTRACKINGPOINTBYITEMIDANDNODE_OFFSET))(this, B02D9A54DB0AAF1A, B689296A1EA608B3, EC95CB2CEB56215D);
		}

		::System::Int32 GetNumTypeInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GETNUMTYPEINT_OFFSET))(this);
		}

		::System::String* get_FreezeBriefTitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GET_FREEZEBRIEFTITLE_OFFSET))(this);
		}

		::System::Void UpdateNodeProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_UPDATENODEPROGRESS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetTrackingPointIdsByItemIds(::System::Collections::Generic::List_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::List_1<::System::UInt32>* F0B1DD4777BCBCE6)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GETTRACKINGPOINTIDSBYITEMIDS_OFFSET))(this, A63FBCC5DEB7B49A, F0B1DD4777BCBCE6);
		}

		::miHoYo::HYG::TrackingNodeInfo* GetCurTrackingNodeInfo()
		{
			return ((::miHoYo::HYG::TrackingNodeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GETCURTRACKINGNODEINFO_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISVALID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetTrackingPointIdsByItemIdsAndNodeIndex(::System::Collections::Generic::List_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::List_1<::System::UInt32>* F0B1DD4777BCBCE6, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GETTRACKINGPOINTIDSBYITEMIDSANDNODEINDEX_OFFSET))(this, A63FBCC5DEB7B49A, F0B1DD4777BCBCE6, AD780A4465C69E6C);
		}

		::System::Boolean OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ONLYINSELFWORLD_OFFSET))(this);
		}

		static ::System::Boolean IsItemIdMatchGridSize(::System::UInt32 B02D9A54DB0AAF1A, ::UnityEngine::Vector2 E3BC3CA52F5624F3)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISITEMIDMATCHGRIDSIZE_OFFSET))(B02D9A54DB0AAF1A, E3BC3CA52F5624F3);
		}

		::System::String* get_titleStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GET_TITLESTR_OFFSET))(this);
		}

		::System::Boolean ChangeCurTrackingIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_CHANGECURTRACKINGINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_CurTrackingIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GET_CURTRACKINGINDEX_OFFSET))(this);
		}

		::System::Boolean ItemIdIsInViewByNodeIndex(::System::UInt32 B02D9A54DB0AAF1A, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ITEMIDISINVIEWBYNODEINDEX_OFFSET))(this, B02D9A54DB0AAF1A, AD780A4465C69E6C);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* GetTrackingPointIdHSByItemIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::HashSet_1<::System::UInt32>* F0B1DD4777BCBCE6, ::System::Boolean EC95CB2CEB56215D)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_GETTRACKINGPOINTIDHSBYITEMIDS_OFFSET))(this, A63FBCC5DEB7B49A, F0B1DD4777BCBCE6, EC95CB2CEB56215D);
		}

		::System::Boolean CanTrackWhenFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_CANTRACKWHENFROZEN_OFFSET))(this);
		}

		::System::Boolean IsShowRecipeTrackingPointByItemId(::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISSHOWRECIPETRACKINGPOINTBYITEMID_OFFSET))(this, B02D9A54DB0AAF1A);
		}

		::System::Void set_CurTrackingIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_SET_CURTRACKINGINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsExpired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISEXPIRED_OFFSET))(this);
		}

		::System::Boolean IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRACKINGDATA_ISFINISH_OFFSET))(this);
		}
	};
}
