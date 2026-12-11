#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/UI/GridScroller_Corner.h"
#include "unitysdk/miHoYo/HYG/UI/GridScroller_DynamicAdjustment.h"
#include "unitysdk/miHoYo/HYG/UI/GridScroller_Movement.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutVersion.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class RectOffset; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class SoftRectMask2D; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::UI { class GridScroller_FD49C8A9F7371634; }

#define MIHOYO_HYG_UI_GRIDSCROLLER_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xBEC8300)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ADJUSTVIEWPORT_OFFSET UNITYSDK_OFFSET(0xBEC8E80)
#define MIHOYO_HYG_UI_GRIDSCROLLER_APPLYCONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xBEC83B0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xBEC7690)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CALCNATURALSCROLLCONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xBEC8FF0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CALCSCROLLCONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xBEC9A40)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CALCSTARTOFFSET_OFFSET UNITYSDK_OFFSET(0xBEC53F0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CALCVISIBLESTARTINDEX_OFFSET UNITYSDK_OFFSET(0xBEC8DB0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CELLSPERLINE_OFFSET UNITYSDK_OFFSET(0xBEC2780)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CELLTOPLEFTTOANCHORED_OFFSET UNITYSDK_OFFSET(0xBEC3B40)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CHANGETOINDEX_OFFSET UNITYSDK_OFFSET(0xBEC8160)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CLAMPCONTENTTOBOUNDS_OFFSET UNITYSDK_OFFSET(0xBEC2B90)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CLEARBEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0xBECA950)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xBEC5EF0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0xBECA9F0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CONTENTEDGEINVISIBLE_OFFSET UNITYSDK_OFFSET(0xBECA000)
#define MIHOYO_HYG_UI_GRIDSCROLLER_CREATEANDINITITEM_OFFSET UNITYSDK_OFFSET(0xBEC4540)
#define MIHOYO_HYG_UI_GRIDSCROLLER_DOSCROLL_OFFSET UNITYSDK_OFFSET(0xBEC72F0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ENSUREHORIZONTALITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xBEC8850)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ENSUREITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xBEC9DC0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ENSUREVERTICALITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xBEC9570)
#define MIHOYO_HYG_UI_GRIDSCROLLER_EXECUTEINCREMENTALUPDATE_OFFSET UNITYSDK_OFFSET(0xBEC6E50)
#define MIHOYO_HYG_UI_GRIDSCROLLER_FORCEINCREMENTALUPDATE_OFFSET UNITYSDK_OFFSET(0xBEC6D90)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETACTUALCELLCOUNTS_OFFSET UNITYSDK_OFFSET(0xBEC25D0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETCURRENTENDINDEX_OFFSET UNITYSDK_OFFSET(0xBEC3FA0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETCURRENTSTARTINDEX_OFFSET UNITYSDK_OFFSET(0xBEC4070)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETITEMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBECA460)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETNAVINODE_1_OFFSET UNITYSDK_OFFSET(0xBECABE0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0xBEC20B0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETSCROLLPOSITION_OFFSET UNITYSDK_OFFSET(0xBEC9C20)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GETVISIBLESIZE_OFFSET UNITYSDK_OFFSET(0xBEC2320)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xBEC1EE0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_CHILDALIGNMENT_OFFSET UNITYSDK_OFFSET(0xBEC9450)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_COL_OFFSET UNITYSDK_OFFSET(0xBEC3550)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_ISFRAMELOADING_OFFSET UNITYSDK_OFFSET(0xBEC4990)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_ITEMSIZE_OFFSET UNITYSDK_OFFSET(0xBEC4F30)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_PADDING_OFFSET UNITYSDK_OFFSET(0xBECA6E0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_ROW_OFFSET UNITYSDK_OFFSET(0xBEC9560)
#define MIHOYO_HYG_UI_GRIDSCROLLER_GET_STARTCORNER_OFFSET UNITYSDK_OFFSET(0xBECA590)
#define MIHOYO_HYG_UI_GRIDSCROLLER_HASMOREITEMSBELOW_OFFSET UNITYSDK_OFFSET(0xBEC5900)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INDEXTOCELL_OFFSET UNITYSDK_OFFSET(0xBEC51F0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INDEXTOPOSITION_OFFSET UNITYSDK_OFFSET(0xBEC4F60)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INITCHILDREN_OFFSET UNITYSDK_OFFSET(0xBEC64F0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INITCHILD_OFFSET UNITYSDK_OFFSET(0xBEC8720)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INITSCROLLERCELLSIZE_OFFSET UNITYSDK_OFFSET(0xBEC49A0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INITSCROLLER_OFFSET UNITYSDK_OFFSET(0xBEC6330)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBEC68A0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xBEC5DA0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0xBEC5CF0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_LOADITEMSIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xBEC4480)
#define MIHOYO_HYG_UI_GRIDSCROLLER_MAINALIGNMENT_OFFSET UNITYSDK_OFFSET(0xBEC4CF0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_MAINAXISREVERSED_OFFSET UNITYSDK_OFFSET(0xBEC1C60)
#define MIHOYO_HYG_UI_GRIDSCROLLER_MOVETO_OFFSET UNITYSDK_OFFSET(0xBEC3740)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBECA5A0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ONLAYOUTVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xBEC4DD0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ONSCROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xBEC4830)
#define MIHOYO_HYG_UI_GRIDSCROLLER_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xBEC8AB0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_POOLLINECOUNT_OFFSET UNITYSDK_OFFSET(0xBEC9970)
#define MIHOYO_HYG_UI_GRIDSCROLLER_REBUILDPENDINGLOADQUEUE_OFFSET UNITYSDK_OFFSET(0xBEC6AA0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_REFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0xBEC84A0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_REFRESHLAYOUTSETTINGS_OFFSET UNITYSDK_OFFSET(0xBEC1D40)
#define MIHOYO_HYG_UI_GRIDSCROLLER_REGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBEC4E80)
#define MIHOYO_HYG_UI_GRIDSCROLLER_RELAYOUTVISIBLEITEMS_OFFSET UNITYSDK_OFFSET(0xBEC3170)
#define MIHOYO_HYG_UI_GRIDSCROLLER_RELOAD_OFFSET UNITYSDK_OFFSET(0xBEC9460)
#define MIHOYO_HYG_UI_GRIDSCROLLER_RESOLVETEMPLATECELLSIZE_OFFSET UNITYSDK_OFFSET(0xBEC4B50)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTONEXTPAGE_OFFSET UNITYSDK_OFFSET(0xBEC7220)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTOPREVPAGE_OFFSET UNITYSDK_OFFSET(0xBECAE20)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0xBECACA0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTO_OFFSET UNITYSDK_OFFSET(0xBEC34B0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SETCELLPOSITION_OFFSET UNITYSDK_OFFSET(0xBEC33A0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SETCONTENTANCHOREDPOSX_OFFSET UNITYSDK_OFFSET(0xBEC3020)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SETCONTENTANCHOREDPOSY_OFFSET UNITYSDK_OFFSET(0xBEC2840)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SETFRAMELOADINGSETTINGS_OFFSET UNITYSDK_OFFSET(0xBEC9CF0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SETGRIDPOSX_OFFSET UNITYSDK_OFFSET(0xBEC1EF0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SETGRIDPOSY_OFFSET UNITYSDK_OFFSET(0xBEC97B0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0xBEC3560)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xBEC2830)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SET_CHILDALIGNMENT_OFFSET UNITYSDK_OFFSET(0xBEC9A20)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SET_STARTCORNER_OFFSET UNITYSDK_OFFSET(0xBEC1D20)
#define MIHOYO_HYG_UI_GRIDSCROLLER_STARTFRAMELOADING_OFFSET UNITYSDK_OFFSET(0xBEC3C90)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SWAPINDEX_OFFSET UNITYSDK_OFFSET(0xBEC7960)
#define MIHOYO_HYG_UI_GRIDSCROLLER_SYNCAFTERSCROLLPOSCHANGE_OFFSET UNITYSDK_OFFSET(0xBEC2990)
#define MIHOYO_HYG_UI_GRIDSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBECAEF0)
#define MIHOYO_HYG_UI_GRIDSCROLLER_UPDATEITEMCOUNTINCREMENTAL_OFFSET UNITYSDK_OFFSET(0xBEC9280)
#define MIHOYO_HYG_UI_GRIDSCROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBECA700)
#define MIHOYO_HYG_UI_GRIDSCROLLER_USELEGACYCROSSALIGN_OFFSET UNITYSDK_OFFSET(0xBEC5820)
#define MIHOYO_HYG_UI_GRIDSCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xBEC3D60)
#define MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_0_OFFSET UNITYSDK_OFFSET(0xBEC4820)
#define MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_1_OFFSET UNITYSDK_OFFSET(0xBECAF90)
#define MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_2_OFFSET UNITYSDK_OFFSET(0xBEC3490)
#define MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_3_OFFSET UNITYSDK_OFFSET(0xBEC34A0)
#define MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSX_B__124_0_OFFSET UNITYSDK_OFFSET(0xBEC8700)
#define MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSX_B__124_1_OFFSET UNITYSDK_OFFSET(0xBEC9270)
#define MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSY_B__125_0_OFFSET UNITYSDK_OFFSET(0xBECA6F0)
#define MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSY_B__125_1_OFFSET UNITYSDK_OFFSET(0xBEC8710)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScroller_TypeDefinitionIndex = 11068;

	class GridScroller : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single INCREMENTAL_UPDATE_MIN_INTERVAL; // 0x0
		::UnityEngine::Transform* _itemPrefab; // 0x20
		::System::Boolean _isHidePrefabRuntime; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::RectTransform* _grid; // 0x30
		::UnityEngine::UI::ScrollRect* _scroller; // 0x38
		::miHoYo::HYG::UI::GridScroller_Movement _moveType; // 0x40
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::HashSet_1<::System::Int32>* _transIndexSet; // 0x48
		::System::Collections::Generic::HashSet_1<::System::Int32>* _showIndexSet; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _transDict; // 0x58
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _transCacheStack; // 0x60
		::miHoYo::HYG::UI::GridScroller_FD49C8A9F7371634* _onChange; // 0x68
		::System::Int32 _itemCount; // 0x70
		::System::Int32 _transCount; // 0x74
		::System::Int32 _col; // 0x78
		::System::Int32 _row; // 0x7C
		::UnityEngine::Rect _scrollerRect; // 0x80
		::System::Boolean _hasChanged; // 0x90
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector2 _cellSize; // 0x94
		::UnityEngine::Vector2 _spacing; // 0x9C
		::System::Byte _padding3[0x4];
		::System::Action_1<::System::Single>* _onValueChanged; // 0xA8
		::miHoYo::HYG::UI::GridScroller_DynamicAdjustment _dynamicAdjustViewport; // 0xB0
		::System::Byte _padding4[0x4];
		::UnityEngine::RectOffset* _padding; // 0xC0
		::System::Boolean _enableCenterAlignment; // 0xC8
		::System::Byte _padding5[0x3];
		::System::Single _alignOffset; // 0xCC
		::miHoYo::HYG::UI::GridScroller_Corner _startCorner; // 0xD0
		::UnityEngine::TextAnchor _childAlignment; // 0xD4
		::System::Boolean _enableOneDimensionalList; // 0xD8
		::System::Boolean _enableCellSizeAutoLayout; // 0xD9
		::System::Boolean _useTemplateCellSize; // 0xDA
		::System::Boolean _layoutVersionDirty; // 0xDB
		::System::Boolean _enableFrameLoading; // 0xDC
		::System::Byte _padding6[0x3];
		::System::Int32 _maxItemsPerFrame; // 0xE0
		::System::Byte _padding7[0x4];
		::UnityEngine::UI::SoftRectMask2D* _softRectMask2D; // 0xE8
		::System::Boolean _isFrameLoading; // 0xF0
		::System::Byte _padding8[0x7];
		::System::Collections::Generic::Queue_1<::System::Int32>* _pendingLoadItems; // 0xF8
		::System::Boolean _isSyncingScrollPos; // 0x100
		::System::Boolean _incrementalUpdatePending; // 0x101
		::System::Byte _padding9[0x2];
		::System::Int32 _pendingItemCount; // 0x104
		::System::Int32 _pendingRemovedFromHead; // 0x108
		::System::Single _lastIncrementalUpdateTime; // 0x10C
		::System::Single _moveDis; // 0x110
		::System::Single _lastMoveValue; // 0x114
		::System::Boolean _searchNaviInChildren; // 0x118
		::System::Byte _padding10[0x7];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::miHoYo::HYG::Input::UINavigation*>* _naviCache; // 0x120
		::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x128

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean MainAxisReversed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_MAINAXISREVERSED_OFFSET))(this);
		}

		::System::Void set_startCorner(::miHoYo::HYG::UI::GridScroller_Corner E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GridScroller_Corner))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SET_STARTCORNER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_CellSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_CELLSIZE_OFFSET))(this);
		}

		::System::Void SetGridPosX(::System::Single F4B5A0F4C61E8FBD, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SETGRIDPOSX_OFFSET))(this, F4B5A0F4C61E8FBD, E36BE63D3DD0AF57);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETNAVINODE_OFFSET))(this, A10143C709BB3C3D);
		}

		::UnityEngine::Vector2 GetVisibleSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETVISIBLESIZE_OFFSET))(this);
		}

		::System::Void GetActualCellCounts(::System::Int32& A4571C271AA8D81E, ::System::Int32& EACF2D79AAE4525A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETACTUALCELLCOUNTS_OFFSET))(this, A4571C271AA8D81E, EACF2D79AAE4525A);
		}

		::System::Void set_CellSize(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SET_CELLSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetContentAnchoredPosY(::System::Single EB0EC416098B442F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SETCONTENTANCHOREDPOSY_OFFSET))(this, EB0EC416098B442F);
		}

		::System::Void ClampContentToBounds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CLAMPCONTENTTOBOUNDS_OFFSET))(this);
		}

		::System::Void RelayoutVisibleItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_RELAYOUTVISIBLEITEMS_OFFSET))(this);
		}

		::System::Single _MoveTo_b__70_2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_2_OFFSET))(this);
		}

		::System::Void _MoveTo_b__70_3(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ScrollTo(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTO_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Int32 get_Col()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_COL_OFFSET))(this);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}

		::UnityEngine::Vector2 CellTopLeftToAnchored(::UnityEngine::RectTransform* A053F688F823B7D2, ::UnityEngine::Vector2 AED6C10AA450F5D5)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CELLTOPLEFTTOANCHORED_OFFSET))(this, A053F688F823B7D2, AED6C10AA450F5D5);
		}

		::System::Void StartFrameLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_STARTFRAMELOADING_OFFSET))(this);
		}

		::System::Int32 GetCurrentEndIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETCURRENTENDINDEX_OFFSET))(this);
		}

		::System::Void LoadItemsImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_LOADITEMSIMMEDIATE_OFFSET))(this);
		}

		::System::Single _MoveTo_b__70_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_0_OFFSET))(this);
		}

		::System::Void OnScrollerChange(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ONSCROLLERCHANGE_OFFSET))(this, A10143C709BB3C3D, A49D34EC4D431153);
		}

		::System::Boolean get_IsFrameLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_ISFRAMELOADING_OFFSET))(this);
		}

		::System::Void InitScrollerCellSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INITSCROLLERCELLSIZE_OFFSET))(this);
		}

		::System::Single MainAlignment()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_MAINALIGNMENT_OFFSET))(this);
		}

		::System::Void OnLayoutVersionChanged(::miHoYo::HYG::UI::LayoutVersion B1BDB130DF01A991)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ONLAYOUTVERSIONCHANGED_OFFSET))(this, B1BDB130DF01A991);
		}

		::System::Void RegisterValueChangeAction(::System::Action_1<::System::Single>* B5B5A2B4D64BE39B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_REGISTERVALUECHANGEACTION_OFFSET))(this, B5B5A2B4D64BE39B);
		}

		::UnityEngine::Vector2 get_ItemSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_ITEMSIZE_OFFSET))(this);
		}

		::UnityEngine::Vector2 IndexToPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INDEXTOPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetCellPosition(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SETCELLPOSITION_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::System::Boolean HasMoreItemsBelow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_HASMOREITEMSBELOW_OFFSET))(this);
		}

		::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Init(::miHoYo::HYG::UI::GridScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GridScroller_FD49C8A9F7371634*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INIT_OFFSET))(this, A150981F2E0B5536, A0045F647370C560, BEBF51E3908005D4);
		}

		::System::Void ForceIncrementalUpdate(::System::Int32 A2B10B38C50A93CD, ::System::Int32 B31CF174A93D240D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_FORCEINCREMENTALUPDATE_OFFSET))(this, A2B10B38C50A93CD, B31CF174A93D240D);
		}

		::System::Void ScrollToNextPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTONEXTPAGE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_AWAKE_OFFSET))(this);
		}

		::System::Void InitChildren(::miHoYo::HYG::UI::GridScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GridScroller_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INITCHILDREN_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Int32 CellsPerLine()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CELLSPERLINE_OFFSET))(this);
		}

		::System::Void SwapIndex(::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SWAPINDEX_OFFSET))(this, B767C25FFE5994C1);
		}

		::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
		}

		::System::Void ExecuteIncrementalUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_EXECUTEINCREMENTALUPDATE_OFFSET))(this);
		}

		::System::Single _SetGridPosX_b__124_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSX_B__124_0_OFFSET))(this);
		}

		::System::Void _SetGridPosY_b__125_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSY_B__125_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SyncAfterScrollPosChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SYNCAFTERSCROLLPOSCHANGE_OFFSET))(this);
		}

		::System::Void InitChild(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INITCHILD_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::System::Void RefreshLayoutSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_REFRESHLAYOUTSETTINGS_OFFSET))(this);
		}

		::System::Void EnsureHorizontalItemVisible(::System::Int32 A49D34EC4D431153, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ENSUREHORIZONTALITEMVISIBLE_OFFSET))(this, A49D34EC4D431153, E36BE63D3DD0AF57);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void AdjustViewport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ADJUSTVIEWPORT_OFFSET))(this);
		}

		::System::Void _SetGridPosX_b__124_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSX_B__124_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResolveTemplateCellSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_RESOLVETEMPLATECELLSIZE_OFFSET))(this);
		}

		::System::Void UpdateItemCountIncremental(::System::Int32 A2B10B38C50A93CD, ::System::Int32 B31CF174A93D240D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_UPDATEITEMCOUNTINCREMENTAL_OFFSET))(this, A2B10B38C50A93CD, B31CF174A93D240D);
		}

		::UnityEngine::TextAnchor get_childAlignment()
		{
			return ((::UnityEngine::TextAnchor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_CHILDALIGNMENT_OFFSET))(this);
		}

		::System::Void SetContentAnchoredPosX(::System::Single F4B5A0F4C61E8FBD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SETCONTENTANCHOREDPOSX_OFFSET))(this, F4B5A0F4C61E8FBD);
		}

		::System::Void ReLoad(::miHoYo::HYG::UI::GridScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GridScroller_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_RELOAD_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Int32 get_Row()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_ROW_OFFSET))(this);
		}

		::System::Void EnsureVerticalItemVisible(::System::Int32 A49D34EC4D431153, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ENSUREVERTICALITEMVISIBLE_OFFSET))(this, A49D34EC4D431153, E36BE63D3DD0AF57);
		}

		::System::Int32 PoolLineCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_POOLLINECOUNT_OFFSET))(this);
		}

		::System::Void set_childAlignment(::UnityEngine::TextAnchor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAnchor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SET_CHILDALIGNMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single CalcScrollContentLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CALCSCROLLCONTENTLENGTH_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CLEAR_OFFSET))(this);
		}

		::System::Single GetScrollPosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETSCROLLPOSITION_OFFSET))(this);
		}

		::System::Void SetFrameLoadingSettings(::System::Boolean B228F5E0F8052A0A, ::System::Int32 B60F256BD30332BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SETFRAMELOADINGSETTINGS_OFFSET))(this, B228F5E0F8052A0A, B60F256BD30332BE);
		}

		::System::Void EnsureItemVisible(::System::Int32 A49D34EC4D431153, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ENSUREITEMVISIBLE_OFFSET))(this, A49D34EC4D431153, E36BE63D3DD0AF57);
		}

		::System::Void MoveTo(::System::Int32 A49D34EC4D431153, ::System::Single E36BE63D3DD0AF57, ::System::Boolean F98D051444421B9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_MOVETO_OFFSET))(this, A49D34EC4D431153, E36BE63D3DD0AF57, F98D051444421B9F);
		}

		::System::Void CreateAndInitItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CREATEANDINITITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Vector2 CalcStartOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CALCSTARTOFFSET_OFFSET))(this);
		}

		::UnityEngine::Transform* GetItemTransform(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETITEMTRANSFORM_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::UI::GridScroller_Corner get_startCorner()
		{
			return ((::miHoYo::HYG::UI::GridScroller_Corner(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_STARTCORNER_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::RectOffset* get_Padding()
		{
			return ((::UnityEngine::RectOffset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GET_PADDING_OFFSET))(this);
		}

		::System::Single _SetGridPosY_b__125_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__SETGRIDPOSY_B__125_0_OFFSET))(this);
		}

		::System::Void SetGridPosY(::System::Single EB0EC416098B442F, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SETGRIDPOSY_OFFSET))(this, EB0EC416098B442F, E36BE63D3DD0AF57);
		}

		::System::Void ChangeToIndex(::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CHANGETOINDEX_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void InitTransform(::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INITTRANSFORM_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void ApplyContentLength()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_APPLYCONTENTLENGTH_OFFSET))(this);
		}

		::System::Int32 GetCurrentStartIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETCURRENTSTARTINDEX_OFFSET))(this);
		}

		::System::Void RefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_REFRESHCURRENT_OFFSET))(this);
		}

		::System::Boolean UseLegacyCrossAlign()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_USELEGACYCROSSALIGN_OFFSET))(this);
		}

		::System::Void InitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INITSCROLLER_OFFSET))(this);
		}

		::System::Void IndexToCell(::System::Int32 A49D34EC4D431153, ::System::Int32 A4571C271AA8D81E, ::System::Int32 EACF2D79AAE4525A, ::System::Int32& B94D4F9C4AA557C4, ::System::Int32& E89E7ECBD934D046)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_INDEXTOCELL_OFFSET))(this, A49D34EC4D431153, A4571C271AA8D81E, EACF2D79AAE4525A, B94D4F9C4AA557C4, E89E7ECBD934D046);
		}

		::System::Void ClearBeforeDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CLEARBEFOREDISPOSE_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_GETNAVINODE_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ScrollTo_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTO_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void RebuildPendingLoadQueue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_REBUILDPENDINGLOADQUEUE_OFFSET))(this);
		}

		::System::Single ContentEdgeInVisible(::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CONTENTEDGEINVISIBLE_OFFSET))(this, EC12E2CAB40B9172);
		}

		::System::Single CalcNaturalScrollContentLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CALCNATURALSCROLLCONTENTLENGTH_OFFSET))(this);
		}

		::System::Int32 CalcVisibleStartIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CALCVISIBLESTARTINDEX_OFFSET))(this);
		}

		::System::Void ScrollToPrevPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_SCROLLTOPREVPAGE_OFFSET))(this);
		}

		::System::Void DoScroll(::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_DOSCROLL_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void UnregisterValueChangeAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET))(this);
		}

		::System::Void _MoveTo_b__70_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER__MOVETO_B__70_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLER_CLOSE_OFFSET))(this);
		}
	};
}
