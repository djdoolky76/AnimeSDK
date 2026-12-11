#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/EditorRegionViewMode.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B2452ED9D52A1C1C;
class BC0C214C59C3939C;
class EC5F559E95867136;
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_APPLYOVERVIEWMODE_OFFSET UNITYSDK_OFFSET(0x9D1EA90)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_APPLYROOMFOCUSMODE_OFFSET UNITYSDK_OFFSET(0x9D21870)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_BUILDORDEREDINDOORROOMIDS_OFFSET UNITYSDK_OFFSET(0x9D1FBA0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_CLEARACTIVEPOLICIES_OFFSET UNITYSDK_OFFSET(0x9D20010)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_COMPAREROOMBYCENTER_OFFSET UNITYSDK_OFFSET(0x9D214D0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_ENSUREPVSBAKED_OFFSET UNITYSDK_OFFSET(0x9D1E8A0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_ENSUREROOMCACHE_OFFSET UNITYSDK_OFFSET(0x9D1F210)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_FOCUSNEXTROOM_OFFSET UNITYSDK_OFFSET(0x9D21400)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_FOCUSPREVROOM_OFFSET UNITYSDK_OFFSET(0x9D216C0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETACTIVEROOMIDVALUE_OFFSET UNITYSDK_OFFSET(0x9D21200)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETADJACENTROOMIDVALUE_OFFSET UNITYSDK_OFFSET(0x9D201A0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETCURRENTROOMIDVALUE_OFFSET UNITYSDK_OFFSET(0x9D21E80)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETCURRENTROOMORDINAL_OFFSET UNITYSDK_OFFSET(0x9D1EE90)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETINDOORFLOORPLANPREFABPATH_OFFSET UNITYSDK_OFFSET(0x9D22670)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETINDOORROOMCOUNT_OFFSET UNITYSDK_OFFSET(0x9D22580)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETORDEREDROOMIDVALUEAT_OFFSET UNITYSDK_OFFSET(0x9D22020)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMNAMEOVERRIDE_1_OFFSET UNITYSDK_OFFSET(0x9D20DE0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMNAMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x9D20D00)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMORDINALOF_OFFSET UNITYSDK_OFFSET(0x9D1F060)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x9D20510)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GET_CURRENTFOCUSROOMID_OFFSET UNITYSDK_OFFSET(0x9D1EFF0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x9D227A0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x9D21FE0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9D1E970)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_INVALIDATEROOMCACHE_OFFSET UNITYSDK_OFFSET(0x9D20750)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_PICKROOMIDBYRAY_OFFSET UNITYSDK_OFFSET(0x9D221C0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETFOCUSROOM_1_OFFSET UNITYSDK_OFFSET(0x9D1FE80)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETFOCUSROOM_OFFSET UNITYSDK_OFFSET(0x9D20430)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETROOMNAMEOVERRIDE_1_OFFSET UNITYSDK_OFFSET(0x9D1ECE0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETROOMNAMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x9D1EBF0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x9D21B10)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_STEPFOCUSROOM_OFFSET UNITYSDK_OFFSET(0x9D1F890)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOFIRSTROOMFOCUS_OFFSET UNITYSDK_OFFSET(0x9D21CF0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOINTERNAL_OFFSET UNITYSDK_OFFSET(0x9D21030)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOOVERVIEW_OFFSET UNITYSDK_OFFSET(0x9D20F30)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOROOMFOCUSNEAREST_OFFSET UNITYSDK_OFFSET(0x9D20820)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOROOMFOCUS_1_OFFSET UNITYSDK_OFFSET(0x9D1FDA0)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOROOMFOCUS_OFFSET UNITYSDK_OFFSET(0x9D21790)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_TRYFINDBESTROOM_OFFSET UNITYSDK_OFFSET(0x9D20970)
#define MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D227E0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EditorViewModeController_TypeDefinitionIndex = 22821;

	class EditorViewModeController : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>** StaticGet_s_orderTmp()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8560, 2);
		}
		static ::BC0C214C59C3939C** StaticGet_s_focusFadePolicy()
		{
			return (::BC0C214C59C3939C**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8568, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::System::String*>** StaticGet_s_roomNameOverride()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UGC::Region::RegionId, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8570, 2);
		}
		static ::B2452ED9D52A1C1C** StaticGet_s_currentStreamingPolicy()
		{
			return (::B2452ED9D52A1C1C**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8578, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_roomCache()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8580, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::UGC::Region::Region*>** StaticGet_s_compareRoomByCenter()
		{
			return (::System::Comparison_1<::miHoYo::HYG::UGC::Region::Region*>**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8588, 2);
		}
		static ::EC5F559E95867136** StaticGet_s_focusStreamingPolicy()
		{
			return (::EC5F559E95867136**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8590, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>** StaticGet_s_orderedBuffer()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x8598, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>** StaticGet_s_regionBuffer()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>**)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x85A0, 2);
		}
		static ::miHoYo::HYG::UGC::Region::RegionId* StaticGet_s_pendingFocusRoomId()
		{
			return (::miHoYo::HYG::UGC::Region::RegionId*)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x68D0, 1);
		}
		static ::System::Boolean* StaticGet_s_roomCacheDirty()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x68D8, 1);
		}
		static ::System::Boolean* StaticGet_s_initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x68D9, 1);
		}
		static ::miHoYo::HYG::WorldEdit::EditorRegionViewMode* StaticGet_s_currentMode()
		{
			return (::miHoYo::HYG::WorldEdit::EditorRegionViewMode*)Il2CppClass::FromTypeDefinitionIndex(EditorViewModeController_TypeDefinitionIndex)->GetStaticField(0x68DC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER__CCTOR_OFFSET))();
		}

		static ::System::Void EnsurePVSBaked(::miHoYo::HYG::UGC::Region::RegionManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::RegionManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_ENSUREPVSBAKED_OFFSET))(E2A7541B53137C75);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_INITIALIZE_OFFSET))();
		}

		static ::System::Void SetRoomNameOverride(::System::UInt64 BC56DFD9BA5EE0E6, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETROOMNAMEOVERRIDE_OFFSET))(BC56DFD9BA5EE0E6, E72BDBB74FF9E4A2);
		}

		static ::System::Int32 GetCurrentRoomOrdinal()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETCURRENTROOMORDINAL_OFFSET))();
		}

		static ::System::Int32 GetRoomOrdinalOf(::System::UInt64 BC56DFD9BA5EE0E6)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMORDINALOF_OFFSET))(BC56DFD9BA5EE0E6);
		}

		static ::System::Void StepFocusRoom(::System::Int32 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_STEPFOCUSROOM_OFFSET))(BCE7ABB9696C7107);
		}

		static ::System::Void ClearActivePolicies()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_CLEARACTIVEPOLICIES_OFFSET))();
		}

		static ::miHoYo::HYG::UGC::Region::RegionId get_CurrentFocusRoomId()
		{
			return ((::miHoYo::HYG::UGC::Region::RegionId(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GET_CURRENTFOCUSROOMID_OFFSET))();
		}

		static ::System::Void EnsureRoomCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_ENSUREROOMCACHE_OFFSET))();
		}

		static ::System::UInt64 GetAdjacentRoomIdValue(::System::UInt64 A363A70BAE256487, ::System::Int32 BCE7ABB9696C7107)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETADJACENTROOMIDVALUE_OFFSET))(A363A70BAE256487, BCE7ABB9696C7107);
		}

		static ::System::Void SetFocusRoom(::System::UInt64 EFCA8BFAB6B44830)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETFOCUSROOM_OFFSET))(EFCA8BFAB6B44830);
		}

		static ::UnityEngine::Bounds GetRoomWorldBounds(::System::UInt64 BC56DFD9BA5EE0E6)
		{
			return ((::UnityEngine::Bounds(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMWORLDBOUNDS_OFFSET))(BC56DFD9BA5EE0E6);
		}

		static ::System::Void InvalidateRoomCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_INVALIDATEROOMCACHE_OFFSET))();
		}

		static ::System::Void SwitchToRoomFocusNearest(::UnityEngine::Vector3 FB36CAA7D174B01F)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOROOMFOCUSNEAREST_OFFSET))(FB36CAA7D174B01F);
		}

		static ::System::String* GetRoomNameOverride(::System::UInt64 BC56DFD9BA5EE0E6)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMNAMEOVERRIDE_OFFSET))(BC56DFD9BA5EE0E6);
		}

		static ::System::Void SwitchToOverview()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOOVERVIEW_OFFSET))();
		}

		static ::System::UInt64 GetActiveRoomIdValue(::UnityEngine::Vector3 AD7B7FD0949D7B3B)
		{
			return ((::System::UInt64(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETACTIVEROOMIDVALUE_OFFSET))(AD7B7FD0949D7B3B);
		}

		static ::System::Void SetFocusRoom_1(::miHoYo::HYG::UGC::Region::RegionId E9E1758C24870978)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETFOCUSROOM_1_OFFSET))(E9E1758C24870978);
		}

		static ::System::Void FocusNextRoom()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_FOCUSNEXTROOM_OFFSET))();
		}

		static ::System::Int32 CompareRoomByCenter(::miHoYo::HYG::UGC::Region::Region* BF834F5665C88EA2, ::miHoYo::HYG::UGC::Region::Region* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::UGC::Region::Region*, ::miHoYo::HYG::UGC::Region::Region*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_COMPAREROOMBYCENTER_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void FocusPrevRoom()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_FOCUSPREVROOM_OFFSET))();
		}

		static ::System::Void ApplyOverviewMode()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_APPLYOVERVIEWMODE_OFFSET))();
		}

		static ::System::String* GetRoomNameOverride_1(::miHoYo::HYG::UGC::Region::RegionId E0269E5F9E9BECF6)
		{
			return ((::System::String*(*)(::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETROOMNAMEOVERRIDE_1_OFFSET))(E0269E5F9E9BECF6);
		}

		static ::System::Void SwitchToRoomFocus(::System::UInt64 EFCA8BFAB6B44830)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOROOMFOCUS_OFFSET))(EFCA8BFAB6B44830);
		}

		static ::System::Void BuildOrderedIndoorRoomIds(::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>* FC8C69D296F44E18)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_BUILDORDEREDINDOORROOMIDS_OFFSET))(FC8C69D296F44E18);
		}

		static ::System::Void ApplyRoomFocusMode()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_APPLYROOMFOCUSMODE_OFFSET))();
		}

		static ::System::Void SwitchToInternal(::miHoYo::HYG::WorldEdit::EditorRegionViewMode AD0883B4E44D676B, ::miHoYo::HYG::UGC::Region::RegionId B02E335B877B6305)
		{
			return ((::System::Void(*)(::miHoYo::HYG::WorldEdit::EditorRegionViewMode, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOINTERNAL_OFFSET))(AD0883B4E44D676B, B02E335B877B6305);
		}

		static ::System::Void Shutdown()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SHUTDOWN_OFFSET))();
		}

		static ::System::Void SwitchToFirstRoomFocus()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOFIRSTROOMFOCUS_OFFSET))();
		}

		static ::System::Boolean TryFindBestRoom(::UnityEngine::Vector3 AEC8D42E59162A9C, ::miHoYo::HYG::UGC::Region::RegionId& E0269E5F9E9BECF6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::UGC::Region::RegionId&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_TRYFINDBESTROOM_OFFSET))(AEC8D42E59162A9C, E0269E5F9E9BECF6);
		}

		static ::System::UInt64 GetCurrentRoomIdValue()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETCURRENTROOMIDVALUE_OFFSET))();
		}

		static ::System::Void SetRoomNameOverride_1(::miHoYo::HYG::UGC::Region::RegionId E0269E5F9E9BECF6, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::RegionId, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SETROOMNAMEOVERRIDE_1_OFFSET))(E0269E5F9E9BECF6, E72BDBB74FF9E4A2);
		}

		static ::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GET_ISINITIALIZED_OFFSET))();
		}

		static ::System::UInt64 GetOrderedRoomIdValueAt(::System::Int32 E697EC9F22FBCEDC)
		{
			return ((::System::UInt64(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETORDEREDROOMIDVALUEAT_OFFSET))(E697EC9F22FBCEDC);
		}

		static ::System::UInt64 PickRoomIdByRay(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::System::UInt64(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_PICKROOMIDBYRAY_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4);
		}

		static ::System::Int32 GetIndoorRoomCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETINDOORROOMCOUNT_OFFSET))();
		}

		static ::System::String* GetIndoorFloorPlanPrefabPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GETINDOORFLOORPLANPREFABPATH_OFFSET))();
		}

		static ::miHoYo::HYG::WorldEdit::EditorRegionViewMode get_Current()
		{
			return ((::miHoYo::HYG::WorldEdit::EditorRegionViewMode(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_GET_CURRENT_OFFSET))();
		}

		static ::System::Void SwitchToRoomFocus_1(::miHoYo::HYG::UGC::Region::RegionId E9E1758C24870978)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITORVIEWMODECONTROLLER_SWITCHTOROOMFOCUS_1_OFFSET))(E9E1758C24870978);
		}
	};
}
