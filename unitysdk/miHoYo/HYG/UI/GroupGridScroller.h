#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/UI/GroupGridScroller_DynamicAdjustment.h"
#include "unitysdk/miHoYo/HYG/UI/GroupGridScroller_Movement.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutVersion.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class RectOffset; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace miHoYo::HYG::UI { class GroupGridScroller_B0988A92756767F9; }
namespace miHoYo::HYG::UI { class GroupGridScroller_FD49C8A9F7371634; }

#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ADJUSTVIEWPORT_OFFSET UNITYSDK_OFFSET(0xBD76860)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xBD79930)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGRIDHEIGHT_OFFSET UNITYSDK_OFFSET(0xBD74E00)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGRIDWIDTH_OFFSET UNITYSDK_OFFSET(0xBD74470)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGROUPHEADERPOSITION_OFFSET UNITYSDK_OFFSET(0xBD749B0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGROUPINDEXES_OFFSET UNITYSDK_OFFSET(0xBD78810)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEHORIZONTALSTARTINDEX_OFFSET UNITYSDK_OFFSET(0xBD74C90)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEITEMPOSITIONINGROUP_OFFSET UNITYSDK_OFFSET(0xBD74790)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATESTARTINDEXFROMSCROLL_OFFSET UNITYSDK_OFFSET(0xBD774E0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEVERTICALSTARTINDEX_OFFSET UNITYSDK_OFFSET(0xBD75810)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CHANGETOINDEX_OFFSET UNITYSDK_OFFSET(0xBD76260)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xBD78CB0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0xBD752E0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_DOSCROLL_OFFSET UNITYSDK_OFFSET(0xBD77E90)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xBD78CA0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_COL_OFFSET UNITYSDK_OFFSET(0xBD75380)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_GROUPHEADERSIZE_OFFSET UNITYSDK_OFFSET(0xBD74C20)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_ITEMSIZE_OFFSET UNITYSDK_OFFSET(0xBD74760)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_ROW_OFFSET UNITYSDK_OFFSET(0xBD75750)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_HANDLEITEMCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD75060)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INDEXTOPOSITION_OFFSET UNITYSDK_OFFSET(0xBD771D0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITCHILDREN_OFFSET UNITYSDK_OFFSET(0xBD794A0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITCHILD_OFFSET UNITYSDK_OFFSET(0xBD765C0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITSCROLLER_OFFSET UNITYSDK_OFFSET(0xBD776A0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBD75500)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xBD78510)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ISEMPTYITEM_OFFSET UNITYSDK_OFFSET(0xBD75390)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ISGROUPHEADER_OFFSET UNITYSDK_OFFSET(0xBD74610)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ISGROUPITEM_OFFSET UNITYSDK_OFFSET(0xBD786A0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_MOVETO_OFFSET UNITYSDK_OFFSET(0xBD76E80)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBD769F0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ONLAYOUTVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xBD75760)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xBD77AD0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_REFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0xBD78230)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_REGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBD74FB0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_RELOAD_OFFSET UNITYSDK_OFFSET(0xBD78400)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_RESOLVETEMPLATECELLSIZE_OFFSET UNITYSDK_OFFSET(0xBD792E0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SCROLLTONEXTPAGE_OFFSET UNITYSDK_OFFSET(0xBD79BD0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SCROLLTOPREVPAGE_OFFSET UNITYSDK_OFFSET(0xBD77DC0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xBD78C90)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SWAPINDEX_OFFSET UNITYSDK_OFFSET(0xBD759F0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBD77D10)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBD79A80)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD76B30)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_0_OFFSET UNITYSDK_OFFSET(0xBD78690)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_1_OFFSET UNITYSDK_OFFSET(0xBD78C80)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_2_OFFSET UNITYSDK_OFFSET(0xBD783F0)
#define MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_3_OFFSET UNITYSDK_OFFSET(0xBD77DB0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupGridScroller_TypeDefinitionIndex = 10691;

	class GroupGridScroller : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _itemPrefab; // 0x20
		::UnityEngine::RectTransform* _grid; // 0x28
		::UnityEngine::UI::ScrollRect* _scroller; // 0x30
		::miHoYo::HYG::UI::GroupGridScroller_Movement _moveType; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _groupHeaderPrefab; // 0x40
		::UnityEngine::Vector2 _groupHeaderSize; // 0x48
		::System::Collections::Generic::HashSet_1<::System::Int32>* _transIndexSet; // 0x50
		::System::Collections::Generic::HashSet_1<::System::Int32>* _showIndexSet; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _transDict; // 0x60
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _transCacheStack; // 0x68
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _groupHeaderCacheStack; // 0x70
		::miHoYo::HYG::UI::GroupGridScroller_FD49C8A9F7371634* _onChange; // 0x78
		::miHoYo::HYG::UI::GroupGridScroller_B0988A92756767F9* _onGroupStart; // 0x80
		::System::Int32 _itemCount; // 0x88
		::System::Int32 _transCount; // 0x8C
		::System::Int32 _col; // 0x90
		::System::Int32 _row; // 0x94
		::UnityEngine::Rect _scrollerRect; // 0x98
		::System::Boolean _hasChanged; // 0xA8
		::System::Byte _padding1[0x7];
		::Il2CppArray<::System::Int32>* _groupCounts; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _globalIndexToGroupIndex; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _globalIndexToLocalIndex; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _globalIndexToItemIndex; // 0xC8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>* _itemPositionCache; // 0xD0
		::UnityEngine::Vector2 _cellSize; // 0xD8
		::UnityEngine::Vector2 _spacing; // 0xE0
		::System::Action_1<::System::Single>* _onValueChanged; // 0xE8
		::miHoYo::HYG::UI::GroupGridScroller_DynamicAdjustment _dynamicAdjustViewport; // 0xF0
		::System::Byte _padding2[0x4];
		::UnityEngine::RectOffset* _padding; // 0x100
		::System::Boolean _enableCenterAlignment; // 0x108
		::System::Byte _padding3[0x3];
		::System::Single _alignOffset; // 0x10C
		::System::Boolean _useTemplateCellSize; // 0x110
		::System::Boolean _layoutVersionDirty; // 0x111
		::System::Byte _padding4[0x2];
		::System::Single _moveDis; // 0x114
		::System::Single _lastMoveValue; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER__CTOR_OFFSET))(this);
		}

		::System::Single CalculateGridWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGRIDWIDTH_OFFSET))(this);
		}

		::System::Boolean IsGroupHeader(::System::Int32 ABF9D34A94CA0F55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ISGROUPHEADER_OFFSET))(this, ABF9D34A94CA0F55);
		}

		::UnityEngine::Vector2 CalculateItemPositionInGroup(::System::Int32 F86D3233F448614D, ::System::Int32 BD9CC36A9B98A771)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEITEMPOSITIONINGROUP_OFFSET))(this, F86D3233F448614D, BD9CC36A9B98A771);
		}

		::System::Int32 CalculateHorizontalStartIndex(::System::Single F05846444B62CA14)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEHORIZONTALSTARTINDEX_OFFSET))(this, F05846444B62CA14);
		}

		::System::Single CalculateGridHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGRIDHEIGHT_OFFSET))(this);
		}

		::System::Void RegisterValueChangeAction(::System::Action_1<::System::Single>* B5B5A2B4D64BE39B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_REGISTERVALUECHANGEACTION_OFFSET))(this, B5B5A2B4D64BE39B);
		}

		::System::Void HandleItemCallback(::System::Int32 ABF9D34A94CA0F55, ::UnityEngine::RectTransform* A053F688F823B7D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_HANDLEITEMCALLBACK_OFFSET))(this, ABF9D34A94CA0F55, A053F688F823B7D2);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CLOSE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_ItemSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_ITEMSIZE_OFFSET))(this);
		}

		::System::Int32 get_Col()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_COL_OFFSET))(this);
		}

		::System::Boolean IsEmptyItem(::System::Int32 ABF9D34A94CA0F55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ISEMPTYITEM_OFFSET))(this, ABF9D34A94CA0F55);
		}

		::System::Void InitTransform(::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITTRANSFORM_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Int32 get_Row()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_ROW_OFFSET))(this);
		}

		::System::Void OnLayoutVersionChanged(::miHoYo::HYG::UI::LayoutVersion B1BDB130DF01A991)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ONLAYOUTVERSIONCHANGED_OFFSET))(this, B1BDB130DF01A991);
		}

		::System::Int32 CalculateVerticalStartIndex(::System::Single F05846444B62CA14)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEVERTICALSTARTINDEX_OFFSET))(this, F05846444B62CA14);
		}

		::System::Void SwapIndex(::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SWAPINDEX_OFFSET))(this, B767C25FFE5994C1);
		}

		::System::Void AdjustViewport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ADJUSTVIEWPORT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_GroupHeaderSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_GROUPHEADERSIZE_OFFSET))(this);
		}

		::System::Void MoveTo(::System::Int32 A49D34EC4D431153, ::System::Single E36BE63D3DD0AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_MOVETO_OFFSET))(this, A49D34EC4D431153, E36BE63D3DD0AF57);
		}

		::System::Int32 CalculateStartIndexFromScroll()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATESTARTINDEXFROMSCROLL_OFFSET))(this);
		}

		::System::Void InitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITSCROLLER_OFFSET))(this);
		}

		::UnityEngine::Vector2 CalculateGroupHeaderPosition(::System::Int32 F86D3233F448614D)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGROUPHEADERPOSITION_OFFSET))(this, F86D3233F448614D);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void UnregisterValueChangeAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET))(this);
		}

		::System::Void _MoveTo_b__58_3(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ScrollToPrevPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SCROLLTOPREVPAGE_OFFSET))(this);
		}

		::System::Void RefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_REFRESHCURRENT_OFFSET))(this);
		}

		::System::Single _MoveTo_b__58_2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_2_OFFSET))(this);
		}

		::System::Void ReLoad(::miHoYo::HYG::UI::GroupGridScroller_FD49C8A9F7371634* A150981F2E0B5536, ::Il2CppArray<::System::Int32>* A719F61E5D39BE8D, ::miHoYo::HYG::UI::GroupGridScroller_B0988A92756767F9* EFA34D01086403B8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GroupGridScroller_FD49C8A9F7371634*, ::Il2CppArray<::System::Int32>*, ::miHoYo::HYG::UI::GroupGridScroller_B0988A92756767F9*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_RELOAD_OFFSET))(this, A150981F2E0B5536, A719F61E5D39BE8D, EFA34D01086403B8);
		}

		::System::Single _MoveTo_b__58_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_0_OFFSET))(this);
		}

		::System::Boolean IsGroupItem(::System::Int32 ABF9D34A94CA0F55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_ISGROUPITEM_OFFSET))(this, ABF9D34A94CA0F55);
		}

		::System::Void CalculateGroupIndexes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CALCULATEGROUPINDEXES_OFFSET))(this);
		}

		::System::Void ChangeToIndex(::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CHANGETOINDEX_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void _MoveTo_b__58_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER__MOVETO_B__58_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CellSize(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SET_CELLSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_CellSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_GET_CELLSIZE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_CLEAR_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::UI::GroupGridScroller_FD49C8A9F7371634* A150981F2E0B5536, ::Il2CppArray<::System::Int32>* A719F61E5D39BE8D, ::miHoYo::HYG::UI::GroupGridScroller_B0988A92756767F9* EFA34D01086403B8, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GroupGridScroller_FD49C8A9F7371634*, ::Il2CppArray<::System::Int32>*, ::miHoYo::HYG::UI::GroupGridScroller_B0988A92756767F9*, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INIT_OFFSET))(this, A150981F2E0B5536, A719F61E5D39BE8D, EFA34D01086403B8, BEBF51E3908005D4);
		}

		::UnityEngine::Vector2 IndexToPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INDEXTOPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_AWAKE_OFFSET))(this);
		}

		::System::Boolean InitChild(::System::Int32 A49D34EC4D431153, ::UnityEngine::RectTransform*& A053F688F823B7D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITCHILD_OFFSET))(this, A49D34EC4D431153, A053F688F823B7D2);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void InitChildren(::miHoYo::HYG::UI::GroupGridScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::GroupGridScroller_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_INITCHILDREN_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Void ResolveTemplateCellSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_RESOLVETEMPLATECELLSIZE_OFFSET))(this);
		}

		::System::Void DoScroll(::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_DOSCROLL_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void ScrollToNextPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPGRIDSCROLLER_SCROLLTONEXTPAGE_OFFSET))(this);
		}
	};
}
