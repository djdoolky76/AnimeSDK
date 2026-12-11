#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class RectOffset; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class SoftRectMask2D; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::Input { class UINavigationNormalScroll; }
namespace miHoYo::HYG::UI { class WaterfallScroller_A329FB2D16CB57FA; }
namespace miHoYo::HYG::UI { class WaterfallScroller_FD49C8A9F7371634; }

#define MIHOYO_HYG_UI_WATERFALLSCROLLER_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0x898CA90)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_APPENDITEMS_OFFSET UNITYSDK_OFFSET(0x89911A0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x8991E10)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_BINARYSEARCHROW_OFFSET UNITYSDK_OFFSET(0x898C940)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_BUILDHEIGHTSANDPREFIXSUMS_OFFSET UNITYSDK_OFFSET(0x898D820)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_CACHETEMPLATELAYOUT_OFFSET UNITYSDK_OFFSET(0x898D520)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_CHECKEDGECALLBACKS_OFFSET UNITYSDK_OFFSET(0x898F020)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_CLEARBEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0x8991790)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0x898D070)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0x898BF70)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_COMPUTEALIGNOFFSET_OFFSET UNITYSDK_OFFSET(0x898DDC0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_COMPUTEEFFECTIVECOLS_OFFSET UNITYSDK_OFFSET(0x898C490)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_COMPUTEVISIBLESET_OFFSET UNITYSDK_OFFSET(0x898B5E0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_CREATEANDINITITEM_OFFSET UNITYSDK_OFFSET(0x898EDA0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_CREATEINITIALITEMS_OFFSET UNITYSDK_OFFSET(0x898DF80)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_FINDANCHORINDEX_OFFSET UNITYSDK_OFFSET(0x898E270)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GETHEIGHTFORITEM_OFFSET UNITYSDK_OFFSET(0x898F900)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GETITEMTOP_OFFSET UNITYSDK_OFFSET(0x898E4E0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GETITEMTRANSFORM_OFFSET UNITYSDK_OFFSET(0x898F4F0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GETNAVINODE_1_OFFSET UNITYSDK_OFFSET(0x8990C70)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0x8990BB0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GETSCROLLPOSITION_OFFSET UNITYSDK_OFFSET(0x8991660)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GETVISIBLECOUNT_OFFSET UNITYSDK_OFFSET(0x8991C90)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_CELLWIDTH_OFFSET UNITYSDK_OFFSET(0x8991900)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_COLS_OFFSET UNITYSDK_OFFSET(0x89918F0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_CONTENTHEIGHT_OFFSET UNITYSDK_OFFSET(0x8991E00)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x8991D40)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x89907A0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_INDEXTOPOSITION_OFFSET UNITYSDK_OFFSET(0x898C2B0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_INITCONTENTSIZE_OFFSET UNITYSDK_OFFSET(0x898E0E0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_INITSCROLLER_OFFSET UNITYSDK_OFFSET(0x898D390)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_INIT_1_OFFSET UNITYSDK_OFFSET(0x898CE50)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_INIT_OFFSET UNITYSDK_OFFSET(0x898CD40)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_INSERTITEM_OFFSET UNITYSDK_OFFSET(0x8991910)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0x8992170)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x8990F80)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_MOVETOBOTTOM_OFFSET UNITYSDK_OFFSET(0x89907B0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_MOVETO_OFFSET UNITYSDK_OFFSET(0x898C030)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8992000)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x898E6E0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x898FCD0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_ONSCROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0x8990620)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x898F370)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_POSITIONCHILD_OFFSET UNITYSDK_OFFSET(0x8990430)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_REBUILDPREFIXSUMS_OFFSET UNITYSDK_OFFSET(0x89900D0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_RECYCLEALLVISIBLE_OFFSET UNITYSDK_OFFSET(0x898F640)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_RECYCLEITEM_OFFSET UNITYSDK_OFFSET(0x898E960)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_REFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0x898B410)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERREACHBOTTOMACTION_OFFSET UNITYSDK_OFFSET(0x898CFB0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERREACHTOPACTION_OFFSET UNITYSDK_OFFSET(0x89920C0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERSCROLLLISTENER_OFFSET UNITYSDK_OFFSET(0x898F1C0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0x8990010)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_RELOAD_1_OFFSET UNITYSDK_OFFSET(0x89923B0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_RELOAD_OFFSET UNITYSDK_OFFSET(0x8992230)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_REPOSITIONVISIBLEITEMS_OFFSET UNITYSDK_OFFSET(0x89909F0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SCHEDULECREATEITEM_OFFSET UNITYSDK_OFFSET(0x898EB40)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0x8991100)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SCROLLTO_OFFSET UNITYSDK_OFFSET(0x898C890)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SETMAXITEMSPERFRAME_OFFSET UNITYSDK_OFFSET(0x8991D50)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SETREACHBOTTOMTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x898ECE0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SETREACHTOPTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x898EC20)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0x898C5E0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SWAPITEMS_OFFSET UNITYSDK_OFFSET(0x898B880)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_SYNCNAVIROWCOUNT_OFFSET UNITYSDK_OFFSET(0x898CB40)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERREACHBOTTOMACTION_OFFSET UNITYSDK_OFFSET(0x898E640)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERREACHTOPACTION_OFFSET UNITYSDK_OFFSET(0x8990EE0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERSCROLLLISTENER_OFFSET UNITYSDK_OFFSET(0x898E7B0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0x898FC30)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER_UPDATECONTENTHEIGHT_OFFSET UNITYSDK_OFFSET(0x898FA20)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x898FD70)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETOBOTTOM_B__67_0_OFFSET UNITYSDK_OFFSET(0x898D060)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETOBOTTOM_B__67_1_OFFSET UNITYSDK_OFFSET(0x898F630)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETO_B__66_0_OFFSET UNITYSDK_OFFSET(0x89900C0)
#define MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETO_B__66_1_OFFSET UNITYSDK_OFFSET(0x8992220)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int WaterfallScroller_TypeDefinitionIndex = 19964;

	class WaterfallScroller : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _itemPrefab; // 0x20
		::UnityEngine::RectTransform* _grid; // 0x28
		::System::Int32 _cols; // 0x30
		::System::Int32 _minCols; // 0x34
		::System::Single _cellWidth; // 0x38
		::UnityEngine::Vector2 _spacing; // 0x3C
		::System::Byte _padding0[0x4];
		::UnityEngine::RectOffset* _padding; // 0x48
		::Il2CppArray<::System::Single>* _presetHeights; // 0x50
		::System::Boolean _enableCenterAlignment; // 0x58
		::System::Byte _padding1[0x3];
		::System::Single _reachBottomThreshold; // 0x5C
		::System::Single _reachTopThreshold; // 0x60
		::System::Int32 _maxItemsPerFrame; // 0x64
		::UnityEngine::UI::SoftRectMask2D* _softRectMask2D; // 0x68
		::UnityEngine::UI::ScrollRect* _scroller; // 0x70
		::UnityEngine::Rect _scrollerRect; // 0x78
		::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634* _onChange; // 0x88
		::miHoYo::HYG::UI::WaterfallScroller_A329FB2D16CB57FA* _getItemHeight; // 0x90
		::System::Int32 _itemCount; // 0x98
		::System::Int32 _effectiveCols; // 0x9C
		::System::Collections::Generic::List_1<::System::Single>* _itemHeights; // 0xA0
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Single>*>* _colPrefixSums; // 0xA8
		::Il2CppArray<::System::Int32>* _colItemCounts; // 0xB0
		::System::Collections::Generic::HashSet_1<::System::Int32>* _visibleIndexSet; // 0xB8
		::System::Collections::Generic::HashSet_1<::System::Int32>* _newVisibleSet; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _transDict; // 0xC8
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _transCacheStack; // 0xD0
		::System::Single _contentHeight; // 0xD8
		::System::Single _alignOffset; // 0xDC
		::System::Action_1<::System::Single>* _onValueChanged; // 0xE0
		::System::Single _moveDis; // 0xE8
		::System::Single _lastMoveValue; // 0xEC
		::System::Action* _onReachTop; // 0xF0
		::System::Action* _onReachBottom; // 0xF8
		::System::Boolean _reachTopFired; // 0x100
		::System::Boolean _reachBottomFired; // 0x101
		::System::Boolean _bottomOverPulled; // 0x102
		::System::Boolean _listenerRegistered; // 0x103
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::Queue_1<::System::Int32>* _pendingCreateQueue; // 0x108
		::UnityEngine::Vector2 _templatePivot; // 0x110
		::System::Single _templateAnchorX; // 0x118
		::System::Single _templateAnchorY; // 0x11C
		::System::Single _parentWidth; // 0x120
		::System::Boolean _searchNaviInChildren; // 0x124
		::System::Byte _padding3[0x3];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::miHoYo::HYG::Input::UINavigation*>* _naviCache; // 0x128
		::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x130
		::miHoYo::HYG::Input::UINavigationNormalScroll* _naviScroll; // 0x138
		::System::Boolean _naviRowDirty; // 0x140

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_REFRESHCURRENT_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_CLOSE_OFFSET))(this);
		}

		::System::Void MoveTo(::System::Int32 A49D34EC4D431153, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_MOVETO_OFFSET))(this, A49D34EC4D431153, E36BE63D3DD0AF57);
		}

		::System::Void ComputeEffectiveCols()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_COMPUTEEFFECTIVECOLS_OFFSET))(this);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void ComputeVisibleSet(::System::Collections::Generic::HashSet_1<::System::Int32>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_COMPUTEVISIBLESET_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
		}

		::System::Void Init(::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_INIT_OFFSET))(this, A150981F2E0B5536, A0045F647370C560, BEBF51E3908005D4);
		}

		::System::Void RegisterReachBottomAction(::System::Action* FECEDEA6DE48774A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERREACHBOTTOMACTION_OFFSET))(this, FECEDEA6DE48774A);
		}

		::System::Single _MoveToBottom_b__67_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETOBOTTOM_B__67_0_OFFSET))(this);
		}

		::System::Void Init_1(::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634* A150981F2E0B5536, ::miHoYo::HYG::UI::WaterfallScroller_A329FB2D16CB57FA* F67816B68B22267E, ::System::Int32 A0045F647370C560, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634*, ::miHoYo::HYG::UI::WaterfallScroller_A329FB2D16CB57FA*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_INIT_1_OFFSET))(this, A150981F2E0B5536, F67816B68B22267E, A0045F647370C560, BEBF51E3908005D4);
		}

		::System::Int32 FindAnchorIndex(::System::Single FB70657B86650993)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_FINDANCHORINDEX_OFFSET))(this, FB70657B86650993);
		}

		::System::Void UnregisterReachBottomAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERREACHBOTTOMACTION_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void SwapItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SWAPITEMS_OFFSET))(this);
		}

		::System::Void ScrollTo(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SCROLLTO_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ComputeAlignOffset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_COMPUTEALIGNOFFSET_OFFSET))(this);
		}

		::System::Void SetReachTopThreshold(::System::Single F5993F8221F57402)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SETREACHTOPTHRESHOLD_OFFSET))(this, F5993F8221F57402);
		}

		::System::Void SetReachBottomThreshold(::System::Single F5993F8221F57402)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SETREACHBOTTOMTHRESHOLD_OFFSET))(this, F5993F8221F57402);
		}

		::System::Void CreateInitialItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_CREATEINITIALITEMS_OFFSET))(this);
		}

		::System::Void CheckEdgeCallbacks(::System::Single FB70657B86650993)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_CHECKEDGECALLBACKS_OFFSET))(this, FB70657B86650993);
		}

		::System::Void CacheTemplateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_CACHETEMPLATELAYOUT_OFFSET))(this);
		}

		::System::Void InitContentSize(::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_INITCONTENTSIZE_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void SyncNaviRowCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SYNCNAVIROWCOUNT_OFFSET))(this);
		}

		::UnityEngine::Transform* GetItemTransform(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GETITEMTRANSFORM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void _MoveToBottom_b__67_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETOBOTTOM_B__67_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RecycleAllVisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_RECYCLEALLVISIBLE_OFFSET))(this);
		}

		::System::Void BuildHeightsAndPrefixSums()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_BUILDHEIGHTSANDPREFIXSUMS_OFFSET))(this);
		}

		::System::Void RecycleItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_RECYCLEITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void UnregisterValueChangeAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_CLEAR_OFFSET))(this);
		}

		::System::Void RegisterValueChangeAction(::System::Action_1<::System::Single>* B5B5A2B4D64BE39B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERVALUECHANGEACTION_OFFSET))(this, B5B5A2B4D64BE39B);
		}

		::System::Single _MoveTo_b__66_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETO_B__66_0_OFFSET))(this);
		}

		::System::Void RebuildPrefixSums()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_REBUILDPREFIXSUMS_OFFSET))(this);
		}

		::System::Void CreateAndInitItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_CREATEANDINITITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::RectOffset* get_Padding()
		{
			return ((::UnityEngine::RectOffset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_PADDING_OFFSET))(this);
		}

		::System::Void MoveToBottom(::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_MOVETOBOTTOM_OFFSET))(this, E36BE63D3DD0AF57);
		}

		::System::Void UpdateContentHeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_UPDATECONTENTHEIGHT_OFFSET))(this);
		}

		::System::Void RepositionVisibleItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_REPOSITIONVISIBLEITEMS_OFFSET))(this);
		}

		::System::Int32 BinarySearchRow(::System::Collections::Generic::List_1<::System::Single>* ED13075172AC087C, ::System::Single F0D082DD22A5AED4, ::System::Int32 BA34D13A6CEFF3F0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_BINARYSEARCHROW_OFFSET))(this, ED13075172AC087C, F0D082DD22A5AED4, BA34D13A6CEFF3F0);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GETNAVINODE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void UnregisterReachTopAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERREACHTOPACTION_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ScrollTo_1(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SCROLLTO_1_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void AppendItems(::System::Int32 F4533AA4DA1C2406)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_APPENDITEMS_OFFSET))(this, F4533AA4DA1C2406);
		}

		::System::Single GetScrollPosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GETSCROLLPOSITION_OFFSET))(this);
		}

		::System::Void RegisterScrollListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERSCROLLLISTENER_OFFSET))(this);
		}

		::System::Void ClearBeforeDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_CLEARBEFOREDISPOSE_OFFSET))(this);
		}

		::System::Int32 get_Cols()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_COLS_OFFSET))(this);
		}

		::System::Single get_CellWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_CELLWIDTH_OFFSET))(this);
		}

		::System::Void OnScrollerChange(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_ONSCROLLERCHANGE_OFFSET))(this, A10143C709BB3C3D, A49D34EC4D431153);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode_1(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GETNAVINODE_1_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Void InitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_INITSCROLLER_OFFSET))(this);
		}

		::System::Void InsertItem(::System::Int32 F7092A81517CDFB7, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_INSERTITEM_OFFSET))(this, F7092A81517CDFB7, A8641AFB2F850245);
		}

		::System::Int32 GetVisibleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GETVISIBLECOUNT_OFFSET))(this);
		}

		::System::Int32 get_ItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void SetMaxItemsPerFrame(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SETMAXITEMSPERFRAME_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Single get_ContentHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GET_CONTENTHEIGHT_OFFSET))(this);
		}

		::UnityEngine::Vector2 IndexToPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_INDEXTOPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_AWAKE_OFFSET))(this);
		}

		::System::Single GetHeightForItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GETHEIGHTFORITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single GetItemTop(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_GETITEMTOP_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void RegisterReachTopAction(::System::Action* F054E6B41C7E0F18)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_REGISTERREACHTOPACTION_OFFSET))(this, F054E6B41C7E0F18);
		}

		::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void _MoveTo_b__66_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER__MOVETO_B__66_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnregisterScrollListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_UNREGISTERSCROLLLISTENER_OFFSET))(this);
		}

		::System::Void PositionChild(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_POSITIONCHILD_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::System::Void ReLoad(::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634* A150981F2E0B5536, ::miHoYo::HYG::UI::WaterfallScroller_A329FB2D16CB57FA* F67816B68B22267E, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634*, ::miHoYo::HYG::UI::WaterfallScroller_A329FB2D16CB57FA*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_RELOAD_OFFSET))(this, A150981F2E0B5536, F67816B68B22267E, A0045F647370C560);
		}

		::System::Void ScheduleCreateItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_SCHEDULECREATEITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_ONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void ReLoad_1(::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::WaterfallScroller_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_WATERFALLSCROLLER_RELOAD_1_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}
	};
}
