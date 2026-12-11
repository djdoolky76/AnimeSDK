#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/UI/UnFixedScroller_Movement.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedList_2; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace miHoYo::HYG::UI { class UnFixedScroller_A9CBF99966C83220; }
namespace miHoYo::HYG::UI { class UnFixedScroller_FACD213C57E410D1; }

#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_BINARYSEARCHSHOWCELLINFO_OFFSET UNITYSDK_OFFSET(0xAB030B0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xAB010F0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0xAB03A20)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_DELAYSETSCROLLERNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0xAB01FE0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_FETCHCELL_OFFSET UNITYSDK_OFFSET(0xAB02520)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_FINDBOTTOM_OFFSET UNITYSDK_OFFSET(0xAB00B50)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_FINDTOP_OFFSET UNITYSDK_OFFSET(0xAB042E0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETCELLPOSITION_OFFSET UNITYSDK_OFFSET(0xAB00C60)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETCELL_OFFSET UNITYSDK_OFFSET(0xAB02950)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETDEFAULTCONTENTSIZE_OFFSET UNITYSDK_OFFSET(0xAB03830)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETNORMALPOSITIONBYINDEX_OFFSET UNITYSDK_OFFSET(0xAB01AE0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_FINDBOTTOMDEL_OFFSET UNITYSDK_OFFSET(0xAB037A0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_FINDTOPDEL_OFFSET UNITYSDK_OFFSET(0xAB03720)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_FIRSTSHOWINDEX_OFFSET UNITYSDK_OFFSET(0xAB03090)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_LASTSHOWINDEX_OFFSET UNITYSDK_OFFSET(0xAB030A0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_NORMAILPOSTION_OFFSET UNITYSDK_OFFSET(0xAB02DC0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_INITCHILD_1_OFFSET UNITYSDK_OFFSET(0xAB03AE0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_INITCHILD_OFFSET UNITYSDK_OFFSET(0xAB03CA0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_INITSCROLLER_OFFSET UNITYSDK_OFFSET(0xAB00D90)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xAB00F20)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_MOVETOBEGIN_OFFSET UNITYSDK_OFFSET(0xAB03FD0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_MOVETOEND_OFFSET UNITYSDK_OFFSET(0xAB043F0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_MOVETOINDEX_OFFSET UNITYSDK_OFFSET(0xAB019B0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_ONSCROLLER_OFFSET UNITYSDK_OFFSET(0xAB03EF0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_RECYCLEALL_OFFSET UNITYSDK_OFFSET(0xAB04070)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_RECYCLE_OFFSET UNITYSDK_OFFSET(0xAB02720)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_REFRESHSIZEANDPOSITION_OFFSET UNITYSDK_OFFSET(0xAB02A30)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0xAB01D70)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_REGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xAB04490)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_RELOAD_OFFSET UNITYSDK_OFFSET(0xAB02FE0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCELLSIZEANDPOS_OFFSET UNITYSDK_OFFSET(0xAB01690)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCELLSIZEINFO_OFFSET UNITYSDK_OFFSET(0xAB01820)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCONTENTSIZE_OFFSET UNITYSDK_OFFSET(0xAB038F0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCOUNT_OFFSET UNITYSDK_OFFSET(0xAB01450)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETSCROLLERNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0xAB01C40)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_TRYGETFIRSTANDLASTSHOWINDEX_OFFSET UNITYSDK_OFFSET(0xAB032D0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xAB02D20)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAB020C0)
#define MIHOYO_HYG_UI_UNFIXEDSCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xAB00A10)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UnFixedScroller_TypeDefinitionIndex = 4092;

	class UnFixedScroller : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _itemPrefab; // 0x20
		::miHoYo::HYG::UI::UnFixedScroller_Movement _moveType; // 0x28
		::System::Single _spacing; // 0x2C
		::System::Single _defaultSize; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* _contentTrans; // 0x38
		::UnityEngine::UI::ScrollRect* _scroller; // 0x40
		::UnityEngine::RectTransform* _viewPortTrans; // 0x48
		::miHoYo::HYG::UI::UnFixedScroller_A9CBF99966C83220* _cellRefreshContentFunc; // 0x50
		::System::Int32 _cellCount; // 0x58
		::UnityEngine::Rect _scrollerRect; // 0x5C
		::System::Int32 _firstShowIndex; // 0x6C
		::System::Int32 _lastShowIndex; // 0x70
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::SortedList_2<::System::Int32, ::System::Object*>* _cellShowInfoList; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _usingTransDict; // 0x80
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _unUsedCacheTransStack; // 0x88
		::System::Action_1<::UnityEngine::Vector2>* _onValueChanged; // 0x90
		::System::Single topPosition; // 0x98
		::System::Single bottomPosition; // 0x9C
		::System::Func_2<::System::Object*, ::System::Int32>* _findTopDel; // 0xA0
		::System::Func_2<::System::Object*, ::System::Int32>* _findBottomDel; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER__CTOR_OFFSET))(this);
		}

		::System::Int32 FindBottom(::miHoYo::HYG::UI::UnFixedScroller_FACD213C57E410D1* BAF5CE8043ADDEC5)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::UI::UnFixedScroller_FACD213C57E410D1*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_FINDBOTTOM_OFFSET))(this, BAF5CE8043ADDEC5);
		}

		::System::Void InitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_INITSCROLLER_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 A8641AFB2F850245, ::miHoYo::HYG::UI::UnFixedScroller_A9CBF99966C83220* BE1DAD1698225650)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::UI::UnFixedScroller_A9CBF99966C83220*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_INIT_OFFSET))(this, A8641AFB2F850245, BE1DAD1698225650);
		}

		::System::Void SetCellSizeAndPos(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCELLSIZEANDPOS_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::System::Void MoveToIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_MOVETOINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void UnregisterValueChangeAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET))(this);
		}

		::System::Single get_NormailPostion()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_NORMAILPOSTION_OFFSET))(this);
		}

		::System::Void Reload(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_RELOAD_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Int32 get_FirstShowIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_FIRSTSHOWINDEX_OFFSET))(this);
		}

		::System::Int32 get_LastShowIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_LASTSHOWINDEX_OFFSET))(this);
		}

		::System::Int32 BinarySearchShowCellInfo(::System::Collections::Generic::SortedList_2<::System::Int32, ::System::Object*>* B9ECC6ADEBE5CFCA, ::System::Int32 EA0AECCBDBA8F333, ::System::Int32 B530C88691122F9C, ::System::Func_2<::System::Object*, ::System::Int32>* FC66468DC011C065)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::SortedList_2<::System::Int32, ::System::Object*>*, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_BINARYSEARCHSHOWCELLINFO_OFFSET))(this, B9ECC6ADEBE5CFCA, EA0AECCBDBA8F333, B530C88691122F9C, FC66468DC011C065);
		}

		::System::Void TryGetFirstAndLastShowIndex(::System::Int32& F999017B6757F9A5, ::System::Int32& AF39D770EC4AD6BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_TRYGETFIRSTANDLASTSHOWINDEX_OFFSET))(this, F999017B6757F9A5, AF39D770EC4AD6BB);
		}

		::UnityEngine::RectTransform* GetCell(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETCELL_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Recycle(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_RECYCLE_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void SetCount(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCOUNT_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_CLOSE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* DelaySetScrollerNormalizedPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_DELAYSETSCROLLERNORMALIZEDPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean Refresh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_REFRESH_OFFSET))(this);
		}

		::System::Void InitChild(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_INITCHILD_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::UnityEngine::RectTransform* FetchCell(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_FETCHCELL_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnScroller(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_ONSCROLLER_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void MoveToBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_MOVETOBEGIN_OFFSET))(this);
		}

		::System::Void RecycleAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_RECYCLEALL_OFFSET))(this);
		}

		::System::Void InitChild_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_INITCHILD_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Int32 FindTop(::miHoYo::HYG::UI::UnFixedScroller_FACD213C57E410D1* BAF5CE8043ADDEC5)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::UI::UnFixedScroller_FACD213C57E410D1*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_FINDTOP_OFFSET))(this, BAF5CE8043ADDEC5);
		}

		::System::Void RefreshSizeAndPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_REFRESHSIZEANDPOSITION_OFFSET))(this);
		}

		::System::Func_2<::System::Object*, ::System::Int32>* get_findBottomDel()
		{
			return ((::System::Func_2<::System::Object*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_FINDBOTTOMDEL_OFFSET))(this);
		}

		::System::Single GetCellPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETCELLPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_CLEAR_OFFSET))(this);
		}

		::System::Single GetNormalPositionByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETNORMALPOSITIONBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetContentSize(::System::Single F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCONTENTSIZE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void MoveToEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_MOVETOEND_OFFSET))(this);
		}

		::System::Single GetDefaultContentSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GETDEFAULTCONTENTSIZE_OFFSET))(this);
		}

		::System::Func_2<::System::Object*, ::System::Int32>* get_findTopDel()
		{
			return ((::System::Func_2<::System::Object*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_GET_FINDTOPDEL_OFFSET))(this);
		}

		::System::Void SetScrollerNormalizedPosition(::System::Single AF12AF06A47A6EC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETSCROLLERNORMALIZEDPOSITION_OFFSET))(this, AF12AF06A47A6EC8);
		}

		::System::Void SetCellSizeInfo(::System::Int32 A49D34EC4D431153, ::System::Single F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_SETCELLSIZEINFO_OFFSET))(this, A49D34EC4D431153, F0C4195D45FF4AC5);
		}

		::System::Void RegisterValueChangeAction(::System::Action_1<::UnityEngine::Vector2>* B5B5A2B4D64BE39B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_REGISTERVALUECHANGEACTION_OFFSET))(this, B5B5A2B4D64BE39B);
		}
	};
}
