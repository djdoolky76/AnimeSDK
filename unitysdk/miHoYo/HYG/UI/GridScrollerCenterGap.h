#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/UI/GridScrollerCenterGap_Movement.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectOffset; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class SoftRectMask2D; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::UI { class GridScrollerCenterGap_FD49C8A9F7371634; }

#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xBB32330)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_APPLYCONTENTSIZE_OFFSET UNITYSDK_OFFSET(0xBB32170)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_AWAKE_OFFSET UNITYSDK_OFFSET(0xBB2EE60)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CHANGETOINDEX_OFFSET UNITYSDK_OFFSET(0xBB31170)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLAMPGAP_OFFSET UNITYSDK_OFFSET(0xBB31750)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLEARBEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0xBB32980)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLEAR_OFFSET UNITYSDK_OFFSET(0xBB2F7E0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLOSE_OFFSET UNITYSDK_OFFSET(0xBB30580)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CREATEANDINITITEM_OFFSET UNITYSDK_OFFSET(0xBB2F200)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CROSSPOS_OFFSET UNITYSDK_OFFSET(0xBB31A00)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETADJUSTEDGAPPERCENT_OFFSET UNITYSDK_OFFSET(0xBB31640)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETCURRENTSTARTINDEX_OFFSET UNITYSDK_OFFSET(0xBB2FF20)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETGAPMINUI_OFFSET UNITYSDK_OFFSET(0xBB31C00)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETITEMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBB31300)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETNAVINODE_1_OFFSET UNITYSDK_OFFSET(0xBB32E50)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0xBB2E030)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETSCREENSIZE_OFFSET UNITYSDK_OFFSET(0xBB31F30)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETSCROLLLEN_OFFSET UNITYSDK_OFFSET(0xBB2E930)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETSCROLLPOSITION_OFFSET UNITYSDK_OFFSET(0xBB2E2A0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xBB2FBE0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GET_GAPPIXELS_OFFSET UNITYSDK_OFFSET(0xBB31DD0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GET_PADDING_OFFSET UNITYSDK_OFFSET(0xBB32AF0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INDEXTOPOSITION_OFFSET UNITYSDK_OFFSET(0xBB2DBE0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITCHILDREN_OFFSET UNITYSDK_OFFSET(0xBB30210)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITCHILD_OFFSET UNITYSDK_OFFSET(0xBB2DA80)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xBB2EF00)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITSCROLLER_OFFSET UNITYSDK_OFFSET(0xBB31DE0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBB32FF0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INIT_OFFSET UNITYSDK_OFFSET(0xBB2E5B0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0xBB32520)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xBB325E0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_MOVETO_OFFSET UNITYSDK_OFFSET(0xBB2FBF0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ONSCROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xBB2F470)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xBB32B00)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REBUILDPENDINGLOADQUEUE_OFFSET UNITYSDK_OFFSET(0xBB2E6C0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REBUILD_OFFSET UNITYSDK_OFFSET(0xBB2E3F0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_RECALCLAYOUTPARAMS_OFFSET UNITYSDK_OFFSET(0xBB30330)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0xBB313E0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REFRESHLAYOUTIFNEEDED_OFFSET UNITYSDK_OFFSET(0xBB32680)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBB30150)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_RELOAD_OFFSET UNITYSDK_OFFSET(0xBB2F670)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SCROLLLENTOSTARTINDEX_OFFSET UNITYSDK_OFFSET(0xBB2EAA0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0xBB328E0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SCROLLTO_OFFSET UNITYSDK_OFFSET(0xBB31B50)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETFRAMELOADINGSETTINGS_OFFSET UNITYSDK_OFFSET(0xBB2ED90)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETGAPMIN_OFFSET UNITYSDK_OFFSET(0xBB2EBB0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETGAPPERCENT_OFFSET UNITYSDK_OFFSET(0xBB31CF0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0xBB33280)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xBB30650)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_STARTFRAMELOADING_OFFSET UNITYSDK_OFFSET(0xBB2EC80)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SWAPINDEX_OFFSET UNITYSDK_OFFSET(0xBB30890)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_UNREGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBB2F5D0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_UPDATE_OFFSET UNITYSDK_OFFSET(0xBB323E0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__CTOR_OFFSET UNITYSDK_OFFSET(0xBB30660)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_0_OFFSET UNITYSDK_OFFSET(0xBB30200)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_1_OFFSET UNITYSDK_OFFSET(0xBB325D0)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_2_OFFSET UNITYSDK_OFFSET(0xBB2EC70)
#define MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_3_OFFSET UNITYSDK_OFFSET(0xBB32320)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScrollerCenterGap_TypeDefinitionIndex = 9959;

	class GridScrollerCenterGap : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _itemPrefab; // 0x20
		::UnityEngine::RectTransform* _grid; // 0x28
		::UnityEngine::UI::ScrollRect* _scroller; // 0x30
		::miHoYo::HYG::UI::GridScrollerCenterGap_Movement _moveType; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::HashSet_1<::System::Int32>* _transIndexSet; // 0x40
		::System::Collections::Generic::HashSet_1<::System::Int32>* _showIndexSet; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _transDict; // 0x50
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _transCacheStack; // 0x58
		::miHoYo::HYG::UI::GridScrollerCenterGap_FD49C8A9F7371634* _onChange; // 0x60
		::System::Action_1<::System::Single>* _onValueChanged; // 0x68
		::System::Int32 _itemCount; // 0x70
		::System::Int32 _transCount; // 0x74
		::UnityEngine::Rect _scrollerRect; // 0x78
		::UnityEngine::Vector2 _cellSize; // 0x88
		::UnityEngine::RectOffset* _padding; // 0x90
		::System::Single _gapPercent; // 0x98
		::System::Single _referenceAspect; // 0x9C
		::System::Single _gapMin; // 0xA0
		::System::Boolean _enableFrameLoading; // 0xA4
		::System::Byte _padding1[0x3];
		::System::Int32 _maxItemsPerFrame; // 0xA8
		::System::Byte _padding2[0x4];
		::UnityEngine::UI::SoftRectMask2D* _softRectMask2D; // 0xB0
		::System::Int32 _crossCount; // 0xB8
		::System::Int32 _perSide; // 0xBC
		::System::Int32 _majorVisible; // 0xC0
		::System::Int32 _linesCount; // 0xC4
		::System::Single _gapPx; // 0xC8
		::System::Byte _padding3[0x4];
		::UnityEngine::RectTransform* _scrollerTransform; // 0xD0
		::UnityEngine::Canvas* _rootCanvas; // 0xD8
		::UnityEngine::Vector2 _layoutScreenSize; // 0xE0
		::UnityEngine::Vector2 _pendingScreenSize; // 0xE8
		::UnityEngine::Vector2 _pendingViewportSize; // 0xF0
		::System::Boolean _isLayoutRefreshPending; // 0xF8
		::System::Boolean _isFrameLoading; // 0xF9
		::System::Byte _padding4[0x6];
		::System::Collections::Generic::Queue_1<::System::Int32>* _pendingLoadItems; // 0x100
		::System::Single _moveDis; // 0x108
		::System::Single _lastMoveValue; // 0x10C
		::System::Boolean _searchNaviInChildren; // 0x110
		::System::Byte _padding5[0x7];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::miHoYo::HYG::Input::UINavigation*>* _naviCache; // 0x118
		::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x120

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__CTOR_OFFSET))(this);
		}

		::System::Void InitChild(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITCHILD_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETNAVINODE_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Single GetScrollPosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETSCROLLPOSITION_OFFSET))(this);
		}

		::System::Void Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REBUILD_OFFSET))(this);
		}

		::System::Void RebuildPendingLoadQueue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REBUILDPENDINGLOADQUEUE_OFFSET))(this);
		}

		::System::Void SetGapMin(::System::Single B04B9FAB8C0083C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETGAPMIN_OFFSET))(this, B04B9FAB8C0083C9);
		}

		::System::Single _MoveTo_b__51_2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_2_OFFSET))(this);
		}

		::System::Void StartFrameLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_STARTFRAMELOADING_OFFSET))(this);
		}

		::System::Void SetFrameLoadingSettings(::System::Boolean B228F5E0F8052A0A, ::System::Int32 B60F256BD30332BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETFRAMELOADINGSETTINGS_OFFSET))(this, B228F5E0F8052A0A, B60F256BD30332BE);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_AWAKE_OFFSET))(this);
		}

		::System::Void CreateAndInitItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CREATEANDINITITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void InitComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITCOMPONENTS_OFFSET))(this);
		}

		::System::Void UnregisterValueChangeAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_UNREGISTERVALUECHANGEACTION_OFFSET))(this);
		}

		::System::Void ReLoad(::miHoYo::HYG::UI::GridScrollerCenterGap_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GridScrollerCenterGap_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_RELOAD_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLEAR_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_CellSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GET_CELLSIZE_OFFSET))(this);
		}

		::System::Void MoveTo(::System::Int32 A49D34EC4D431153, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_MOVETO_OFFSET))(this, A49D34EC4D431153, E36BE63D3DD0AF57);
		}

		::System::Int32 GetCurrentStartIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETCURRENTSTARTINDEX_OFFSET))(this);
		}

		::System::Void RegisterValueChangeAction(::System::Action_1<::System::Single>* B5B5A2B4D64BE39B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REGISTERVALUECHANGEACTION_OFFSET))(this, B5B5A2B4D64BE39B);
		}

		::System::Single _MoveTo_b__51_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_0_OFFSET))(this);
		}

		::System::Void InitChildren(::miHoYo::HYG::UI::GridScrollerCenterGap_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GridScrollerCenterGap_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITCHILDREN_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLOSE_OFFSET))(this);
		}

		::System::Void set_CellSize(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SET_CELLSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnScrollerChange(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ONSCROLLERCHANGE_OFFSET))(this, A10143C709BB3C3D, A49D34EC4D431153);
		}

		::System::Void SwapIndex(::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SWAPINDEX_OFFSET))(this, B767C25FFE5994C1);
		}

		::UnityEngine::Transform* GetItemTransform(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETITEMTRANSFORM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void RefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REFRESHCURRENT_OFFSET))(this);
		}

		::System::Void ChangeToIndex(::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CHANGETOINDEX_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Int32 ScrollLenToStartIndex(::System::Single AE31CC44F1880747)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SCROLLLENTOSTARTINDEX_OFFSET))(this, AE31CC44F1880747);
		}

		::System::Single GetAdjustedGapPercent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETADJUSTEDGAPPERCENT_OFFSET))(this);
		}

		::System::Void RecalcLayoutParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_RECALCLAYOUTPARAMS_OFFSET))(this);
		}

		::System::Single CrossPos(::System::Int32 A45746629E5EEAE6, ::System::Single AB1E658AC250A521, ::System::Single B48C164DFD2E551A, ::System::Single FD481A5E7CD2A90A, ::System::Single ED5DAD3D97B5AF89)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CROSSPOS_OFFSET))(this, A45746629E5EEAE6, AB1E658AC250A521, B48C164DFD2E551A, FD481A5E7CD2A90A, ED5DAD3D97B5AF89);
		}

		::System::Void ScrollTo(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SCROLLTO_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single ClampGap(::System::Single EFA2180ABE2B6574)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLAMPGAP_OFFSET))(this, EFA2180ABE2B6574);
		}

		::System::Single GetScrollLen()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETSCROLLLEN_OFFSET))(this);
		}

		::System::Single GetGapMinUI(::System::Single EFA2180ABE2B6574)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETGAPMINUI_OFFSET))(this, EFA2180ABE2B6574);
		}

		::System::Void SetGapPercent(::System::Single B3EF09B628A4BDCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETGAPPERCENT_OFFSET))(this, B3EF09B628A4BDCF);
		}

		::System::Single get_GapPixels()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GET_GAPPIXELS_OFFSET))(this);
		}

		::System::Void InitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITSCROLLER_OFFSET))(this);
		}

		::System::Void ApplyContentSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_APPLYCONTENTSIZE_OFFSET))(this);
		}

		::System::Void _MoveTo_b__51_3(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_3_OFFSET))(this, EA22924C70403BEB);
		}

		::UnityEngine::Vector2 IndexToPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INDEXTOPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_UPDATE_OFFSET))(this);
		}

		::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void _MoveTo_b__51_1(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP__MOVETO_B__51_1_OFFSET))(this, EA22924C70403BEB);
		}

		::UnityEngine::Vector2 GetScreenSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETSCREENSIZE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ScrollTo_1(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SCROLLTO_1_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void RefreshLayoutIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_REFRESHLAYOUTIFNEEDED_OFFSET))(this);
		}

		::System::Void ClearBeforeDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_CLEARBEFOREDISPOSE_OFFSET))(this);
		}

		::UnityEngine::RectOffset* get_Padding()
		{
			return ((::UnityEngine::RectOffset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GET_PADDING_OFFSET))(this);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_ONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_GETNAVINODE_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Init(::miHoYo::HYG::UI::GridScrollerCenterGap_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GridScrollerCenterGap_FD49C8A9F7371634*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INIT_OFFSET))(this, A150981F2E0B5536, A0045F647370C560, BEBF51E3908005D4);
		}

		::System::Void InitTransform(::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_INITTRANSFORM_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERCENTERGAP_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}
	};
}
