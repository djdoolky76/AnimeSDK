#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/ScrollRect_MovementType.h"
#include "unitysdk/UnityEngine/Keyframe.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Audio/UEvent.h"
#include "unitysdk/miHoYo/HYG/UI/CurveScroller_Movement.h"
#include "unitysdk/miHoYo/HYG/UI/CurveScroller_SlideType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::UI { class CurveScroller_FD49C8A9F7371634; }

#define MIHOYO_HYG_UI_CURVESCROLLER_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xBF37300)
#define MIHOYO_HYG_UI_CURVESCROLLER_AMENDPOSITIONVALUE_OFFSET UNITYSDK_OFFSET(0xBF2F590)
#define MIHOYO_HYG_UI_CURVESCROLLER_CALCULATECURVEBYCIRCLEARGUMENT_OFFSET UNITYSDK_OFFSET(0xBF34DA0)
#define MIHOYO_HYG_UI_CURVESCROLLER_CHANGETOINDEX_OFFSET UNITYSDK_OFFSET(0xBF32580)
#define MIHOYO_HYG_UI_CURVESCROLLER_CHECKANGLE_OFFSET UNITYSDK_OFFSET(0xBF36EB0)
#define MIHOYO_HYG_UI_CURVESCROLLER_CHECKITEMPASSMIDPOINT_OFFSET UNITYSDK_OFFSET(0xBF2F900)
#define MIHOYO_HYG_UI_CURVESCROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF30200)
#define MIHOYO_HYG_UI_CURVESCROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0xBF33560)
#define MIHOYO_HYG_UI_CURVESCROLLER_DOSCROLL_OFFSET UNITYSDK_OFFSET(0xBF35760)
#define MIHOYO_HYG_UI_CURVESCROLLER_EDITORPREVIEW_OFFSET UNITYSDK_OFFSET(0xBF38710)
#define MIHOYO_HYG_UI_CURVESCROLLER_EDITORSUBITEMPREVIEW_OFFSET UNITYSDK_OFFSET(0xBF2FCA0)
#define MIHOYO_HYG_UI_CURVESCROLLER_ENTEROVERSCROLLMODE_OFFSET UNITYSDK_OFFSET(0xBF33610)
#define MIHOYO_HYG_UI_CURVESCROLLER_EXITOVERSCROLLMODE_OFFSET UNITYSDK_OFFSET(0xBF373B0)
#define MIHOYO_HYG_UI_CURVESCROLLER_GETITEMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBF32F60)
#define MIHOYO_HYG_UI_CURVESCROLLER_GETMOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xBF34270)
#define MIHOYO_HYG_UI_CURVESCROLLER_GETNAVINODE_1_OFFSET UNITYSDK_OFFSET(0xBF38860)
#define MIHOYO_HYG_UI_CURVESCROLLER_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0xBF35C80)
#define MIHOYO_HYG_UI_CURVESCROLLER_GET_ALLOWOVERSCROLLFORCENTER_OFFSET UNITYSDK_OFFSET(0xBF326F0)
#define MIHOYO_HYG_UI_CURVESCROLLER_GET_ISINOVERSCROLLMODE_OFFSET UNITYSDK_OFFSET(0xBF383E0)
#define MIHOYO_HYG_UI_CURVESCROLLER_INDEXTOPOSITION_OFFSET UNITYSDK_OFFSET(0xBF2F710)
#define MIHOYO_HYG_UI_CURVESCROLLER_INITCHILDREN_OFFSET UNITYSDK_OFFSET(0xBF30AC0)
#define MIHOYO_HYG_UI_CURVESCROLLER_INITCHILD_OFFSET UNITYSDK_OFFSET(0xBF31870)
#define MIHOYO_HYG_UI_CURVESCROLLER_INITITEMDIRECTION_OFFSET UNITYSDK_OFFSET(0xBF31450)
#define MIHOYO_HYG_UI_CURVESCROLLER_INITSCROLLER_OFFSET UNITYSDK_OFFSET(0xBF307E0)
#define MIHOYO_HYG_UI_CURVESCROLLER_INITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBF30D60)
#define MIHOYO_HYG_UI_CURVESCROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xBF35FC0)
#define MIHOYO_HYG_UI_CURVESCROLLER_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0xBF36D90)
#define MIHOYO_HYG_UI_CURVESCROLLER_LOADITEM_OFFSET UNITYSDK_OFFSET(0xBF37E00)
#define MIHOYO_HYG_UI_CURVESCROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBF32700)
#define MIHOYO_HYG_UI_CURVESCROLLER_ONSCROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xBF377A0)
#define MIHOYO_HYG_UI_CURVESCROLLER_ONTEST_OFFSET UNITYSDK_OFFSET(0xBF356B0)
#define MIHOYO_HYG_UI_CURVESCROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xBF36F90)
#define MIHOYO_HYG_UI_CURVESCROLLER_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xBF34FF0)
#define MIHOYO_HYG_UI_CURVESCROLLER_REFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0xBF38190)
#define MIHOYO_HYG_UI_CURVESCROLLER_REFRESHRECTTRANSBYINDEX_OFFSET UNITYSDK_OFFSET(0xBF2EE40)
#define MIHOYO_HYG_UI_CURVESCROLLER_REGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBF35B00)
#define MIHOYO_HYG_UI_CURVESCROLLER_RELOADNOSTAGGEREDLOAD_OFFSET UNITYSDK_OFFSET(0xBF300D0)
#define MIHOYO_HYG_UI_CURVESCROLLER_RELOAD_OFFSET UNITYSDK_OFFSET(0xBF34AB0)
#define MIHOYO_HYG_UI_CURVESCROLLER_RELOAD_OFFSET UNITYSDK_OFFSET(0xBF37900)
#define MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTONEXTPAGE_OFFSET UNITYSDK_OFFSET(0xBF35BB0)
#define MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTOPREVPAGE_OFFSET UNITYSDK_OFFSET(0xBF35EF0)
#define MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0xBF37500)
#define MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTO_OFFSET UNITYSDK_OFFSET(0xBF344F0)
#define MIHOYO_HYG_UI_CURVESCROLLER_SETAUDIOINFO_OFFSET UNITYSDK_OFFSET(0xBF37A20)
#define MIHOYO_HYG_UI_CURVESCROLLER_SETITEMSIBLINGINDEX_OFFSET UNITYSDK_OFFSET(0xBF319C0)
#define MIHOYO_HYG_UI_CURVESCROLLER_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0xBF34310)
#define MIHOYO_HYG_UI_CURVESCROLLER_SET_PAUSE_OFFSET UNITYSDK_OFFSET(0xBF34260)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBINDEXTOPOSITION_OFFSET UNITYSDK_OFFSET(0xBF36B20)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBINITCHILDREN_OFFSET UNITYSDK_OFFSET(0xBF34C30)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBINITCHILD_OFFSET UNITYSDK_OFFSET(0xBF32E10)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBINITSCROLLER_OFFSET UNITYSDK_OFFSET(0xBF327A0)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBINITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBF33790)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBINIT_OFFSET UNITYSDK_OFFSET(0xBF2FF60)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBLOADMAINITEM_OFFSET UNITYSDK_OFFSET(0xBF353F0)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBLOADSUBITEM_OFFSET UNITYSDK_OFFSET(0xBF32B40)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xBF33F10)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBREFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0xBF375A0)
#define MIHOYO_HYG_UI_CURVESCROLLER_SUBREFRESHRECTTRANSBYINDEX_OFFSET UNITYSDK_OFFSET(0xBF36180)
#define MIHOYO_HYG_UI_CURVESCROLLER_SWAPINDEX_OFFSET UNITYSDK_OFFSET(0xBF31C60)
#define MIHOYO_HYG_UI_CURVESCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET UNITYSDK_OFFSET(0xBF360E0)
#define MIHOYO_HYG_UI_CURVESCROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBF37C40)
#define MIHOYO_HYG_UI_CURVESCROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF36D10)
#define MIHOYO_HYG_UI_CURVESCROLLER__CHECKITEMPASSMIDPOINT_B__128_0_OFFSET UNITYSDK_OFFSET(0xBF383F0)
#define MIHOYO_HYG_UI_CURVESCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xBF33090)
#define MIHOYO_HYG_UI_CURVESCROLLER__SETITEMSIBLINGINDEX_B__124_0_OFFSET UNITYSDK_OFFSET(0xBF38080)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CurveScroller_TypeDefinitionIndex = 11162;

	class CurveScroller : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::UnityEngine::Keyframe>** StaticGet__initCurve()
		{
			return (::Il2CppArray<::UnityEngine::Keyframe>**)Il2CppClass::FromTypeDefinitionIndex(CurveScroller_TypeDefinitionIndex)->GetStaticField(0xD3F8, 2);
		}
		// static const ::System::Int32 _subIndexStartId = 0x2710; // 0x0
		::UnityEngine::Transform* _itemTemplate; // 0x20
		::UnityEngine::RectTransform* _content; // 0x28
		::UnityEngine::RectTransform* _itemParent; // 0x30
		::System::Single _spacing; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::ScrollRect* _scroller; // 0x40
		::miHoYo::HYG::UI::CurveScroller_Movement _moveType; // 0x48
		::miHoYo::HYG::UI::CurveScroller_SlideType _slideType; // 0x4C
		::UnityEngine::AnimationCurve* _posCurve; // 0x50
		::System::Boolean _manualCircleCurveMode; // 0x58
		::System::Byte _padding1[0x3];
		::System::Single _circleCurveCenter; // 0x5C
		::System::Single _circleCurveOffset; // 0x60
		::System::Boolean _isUpCircle; // 0x64
		::System::Byte _padding2[0x3];
		::UnityEngine::AnimationCurve* _scaleCurve; // 0x68
		::System::Boolean _manualScaleMode; // 0x70
		::System::Byte _padding3[0x3];
		::System::Single _manualScale; // 0x74
		::UnityEngine::AnimationCurve* _rotateCurve; // 0x78
		::System::Boolean _manualRotateMode; // 0x80
		::System::Byte _padding4[0x3];
		::System::Single _manualRotate; // 0x84
		::UnityEngine::AnimationCurve* _offsetCurve; // 0x88
		::System::Boolean _manualOffsetMode; // 0x90
		::System::Byte _padding5[0x3];
		::System::Single _manualOffsetLeft; // 0x94
		::System::Single _manualOffsetRight; // 0x98
		::System::Byte _padding6[0x4];
		::UnityEngine::Transform* _subItemTemplate; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _itemIdToRealIndex; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _realIndexToItemId; // 0xB0
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _subTransCacheStack; // 0xB8
		::System::Int32 _index; // 0xC0
		::System::Single _currIndexDis; // 0xC4
		::UnityEngine::Vector2 _subItemSize; // 0xC8
		::UnityEngine::Vector2 _subCellSize; // 0xD0
		::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* _subOnChange; // 0xD8
		::System::Int32 _mainCount; // 0xE0
		::System::Int32 _subCount; // 0xE4
		::System::Int32 testMainCount; // 0xE8
		::System::Int32 testMainId; // 0xEC
		::System::Int32 testSubCount; // 0xF0
		::System::Int32 _subSpacing; // 0xF4
		::System::Int32 _subAndMainSpacing; // 0xF8
		::System::Byte _padding7[0x4];
		::System::Collections::Generic::HashSet_1<::System::Int32>* _transIndexSet; // 0x100
		::System::Collections::Generic::HashSet_1<::System::Int32>* _showIndexSet; // 0x108
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _transDict; // 0x110
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _itemLocalDirection; // 0x118
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _transCacheStack; // 0x120
		::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* _onChange; // 0x128
		::System::Boolean _playAudio; // 0x130
		::System::Byte _padding8[0x3];
		::miHoYo::HYG::Audio::UEvent _audioEvent; // 0x134
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* _rtpcDic; // 0x138
		::System::Int32 _itemCount; // 0x140
		::System::Int32 _transCount; // 0x144
		::System::Int32 _col; // 0x148
		::System::Int32 _row; // 0x14C
		::System::Int32 _posLerpCount; // 0x150
		::System::Int32 _cardWidget; // 0x154
		::System::Int32 _stackCardCount; // 0x158
		::UnityEngine::Rect _scrollerRect; // 0x15C
		::System::Boolean _hasChanged; // 0x16C
		::System::Byte _padding9[0x3];
		::UnityEngine::Vector2 _cellSize; // 0x170
		::UnityEngine::Vector2 _itemSize; // 0x178
		::System::Single _midpoint; // 0x180
		::System::Single _moveDis; // 0x184
		::System::Int32 _startIndex; // 0x188
		::System::Byte _padding10[0x4];
		::System::Action_1<::System::Single>* _onValueChanged; // 0x190
		::System::Boolean _pause; // 0x198
		::System::Byte _padding11[0x3];
		::System::Single _lastMoveValue; // 0x19C
		::System::Int32 direction; // 0x1A0
		::System::Boolean _isNeedStaggeredLoad; // 0x1A4
		::System::Boolean _allowOverscrollForCenter; // 0x1A5
		::System::Byte _padding12[0x2];
		::UnityEngine::UI::ScrollRect_MovementType _originalMovementType; // 0x1A8
		::System::Boolean _movementTypeCached; // 0x1AC
		::System::Boolean _isInOverscrollMode; // 0x1AD
		::System::Byte _padding13[0x2];
		::System::Int32 _lastExitOverscrollFrame; // 0x1B0
		::System::UInt32 _perFrameLoadNum; // 0x1B4
		::System::Collections::Generic::Queue_1<::System::Int32>* _staggeredLoadQueue; // 0x1B8
		::System::Boolean _isStaggeredLoading; // 0x1C0
		::System::Boolean _searchNaviInChildren; // 0x1C1
		::System::Byte _padding14[0x6];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::miHoYo::HYG::Input::UINavigation*>* _naviCache; // 0x1C8
		::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x1D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER__CCTOR_OFFSET))();
		}

		::System::Void RefreshRectTransByIndex(::System::Int32 A49D34EC4D431153, ::UnityEngine::RectTransform* A053F688F823B7D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_REFRESHRECTTRANSBYINDEX_OFFSET))(this, A49D34EC4D431153, A053F688F823B7D2);
		}

		::System::Void EditorSubItemPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_EDITORSUBITEMPREVIEW_OFFSET))(this);
		}

		::System::Void ReLoadNoStaggeredLoad(::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_RELOADNOSTAGGEREDLOAD_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Void InitChild(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_INITCHILD_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::System::Void SetItemSiblingIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SETITEMSIBLINGINDEX_OFFSET))(this);
		}

		::System::Void SwapIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SWAPINDEX_OFFSET))(this);
		}

		::System::Void InitItemDirection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_INITITEMDIRECTION_OFFSET))(this);
		}

		::System::Boolean get_AllowOverscrollForCenter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_GET_ALLOWOVERSCROLLFORCENTER_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void SubInitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBINITSCROLLER_OFFSET))(this);
		}

		::System::Void SubLoadSubItem(::System::Int32 BB6AC0962AC57948, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBLOADSUBITEM_OFFSET))(this, BB6AC0962AC57948, A49D34EC4D431153);
		}

		::UnityEngine::Transform* GetItemTransform(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_GETITEMTRANSFORM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_CLOSE_OFFSET))(this);
		}

		::System::Void EnterOverscrollMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ENTEROVERSCROLLMODE_OFFSET))(this);
		}

		::System::Void SubInitTransform(::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBINITTRANSFORM_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void set_pause(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SET_PAUSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_INITSCROLLER_OFFSET))(this);
		}

		::System::Int32 GetMoveDirection()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_GETMOVEDIRECTION_OFFSET))(this);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void Reload(::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* FEB3DE4C47211820, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* FA27CE44E7DEBBAB, ::System::Int32 B2B83D2CB35266D8, ::System::Int32 F52FE0A9B7DF12EB, ::System::Int32 A64670E9E863C83F, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_RELOAD_OFFSET))(this, FEB3DE4C47211820, FA27CE44E7DEBBAB, B2B83D2CB35266D8, F52FE0A9B7DF12EB, A64670E9E863C83F, BEBF51E3908005D4);
		}

		::UnityEngine::AnimationCurve* CalculateCurveByCircleArgument(::System::Single FD2D8FEDCBDD41FA, ::System::Single F6D435A32A57C67B, ::System::Boolean B5B72AC512961D34)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_CALCULATECURVEBYCIRCLEARGUMENT_OFFSET))(this, FD2D8FEDCBDD41FA, F6D435A32A57C67B, B5B72AC512961D34);
		}

		::System::Void InitTransform(::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_INITTRANSFORM_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void SubLoadMainItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBLOADMAINITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnTest(::UnityEngine::Transform* BEA02C04062BF295, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ONTEST_OFFSET))(this, BEA02C04062BF295, A49D34EC4D431153);
		}

		::System::Void DoScroll(::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_DOSCROLL_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::UnityEngine::Vector2 IndexToPosition(::System::Int32 A49D34EC4D431153, ::System::Single FED75F092C00BF86)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_INDEXTOPOSITION_OFFSET))(this, A49D34EC4D431153, FED75F092C00BF86);
		}

		::System::Void RegisterValueChangeAction(::System::Action_1<::System::Single>* B5B5A2B4D64BE39B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_REGISTERVALUECHANGEACTION_OFFSET))(this, B5B5A2B4D64BE39B);
		}

		::System::Void ScrollToNextPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTONEXTPAGE_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_GETNAVINODE_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Void ScrollToPrevPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTOPREVPAGE_OFFSET))(this);
		}

		::System::Single AmendPositionValue(::System::Single FED75F092C00BF86, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_AMENDPOSITIONVALUE_OFFSET))(this, FED75F092C00BF86, A49D34EC4D431153);
		}

		::System::Void Init(::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_INIT_OFFSET))(this, A150981F2E0B5536, A0045F647370C560, BEBF51E3908005D4);
		}

		::System::Void UnregisterValueChangeAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_UNREGISTERVALUECHANGEACTION_OFFSET))(this);
		}

		::System::Void SubInitChildren(::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* A150981F2E0B5536, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* FA27CE44E7DEBBAB, ::System::Int32 B2B83D2CB35266D8, ::System::Int32 F52FE0A9B7DF12EB, ::System::Int32 A64670E9E863C83F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBINITCHILDREN_OFFSET))(this, A150981F2E0B5536, FA27CE44E7DEBBAB, B2B83D2CB35266D8, F52FE0A9B7DF12EB, A64670E9E863C83F);
		}

		::System::Void SubRefreshRectTransByIndex(::System::Int32 A49D34EC4D431153, ::UnityEngine::RectTransform* A053F688F823B7D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBREFRESHRECTTRANSBYINDEX_OFFSET))(this, A49D34EC4D431153, A053F688F823B7D2);
		}

		::System::Void SubOnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void CheckItemPassMidpoint(::System::Int32 A49D34EC4D431153, ::UnityEngine::RectTransform* A053F688F823B7D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_CHECKITEMPASSMIDPOINT_OFFSET))(this, A49D34EC4D431153, A053F688F823B7D2);
		}

		::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single CheckAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_CHECKANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
		}

		::System::Void ScrollTo(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTO_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ScrollTo_1(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SCROLLTO_1_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void SubRefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBREFRESHCURRENT_OFFSET))(this);
		}

		::System::Void ReLoad(::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_RELOAD_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Void SetAudioInfo(::System::Boolean F2FDD03C8949F896, ::miHoYo::HYG::Audio::UEvent F09AA3902755434F, ::System::UInt32 A3867D568E943D07, ::System::UInt32 FA349A9011F10D15)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Audio::UEvent, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SETAUDIOINFO_OFFSET))(this, F2FDD03C8949F896, F09AA3902755434F, A3867D568E943D07, FA349A9011F10D15);
		}

		::System::Void SubInit(::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* FEB3DE4C47211820, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* FA27CE44E7DEBBAB, ::System::Int32 B2B83D2CB35266D8, ::System::Int32 F52FE0A9B7DF12EB, ::System::Int32 A64670E9E863C83F, ::System::Nullable_1<::UnityEngine::Vector2> BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBINIT_OFFSET))(this, FEB3DE4C47211820, FA27CE44E7DEBBAB, B2B83D2CB35266D8, F52FE0A9B7DF12EB, A64670E9E863C83F, BEBF51E3908005D4);
		}

		::System::Void SubInitChild(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBINITCHILD_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_UPDATE_OFFSET))(this);
		}

		::System::Int32 _SetItemSiblingIndex_b__124_0(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::UnityEngine::RectTransform*> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::UnityEngine::RectTransform*> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::UnityEngine::RectTransform*>, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::UnityEngine::RectTransform*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER__SETITEMSIBLINGINDEX_B__124_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void RefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_REFRESHCURRENT_OFFSET))(this);
		}

		::System::Void ChangeToIndex(::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_CHANGETOINDEX_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void InitChildren(::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634* A150981F2E0B5536, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CurveScroller_FD49C8A9F7371634*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_INITCHILDREN_OFFSET))(this, A150981F2E0B5536, A0045F647370C560);
		}

		::System::Void LoadItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_LOADITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ExitOverscrollMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_EXITOVERSCROLLMODE_OFFSET))(this);
		}

		::UnityEngine::Vector2 SubIndexToPosition(::System::Single FED75F092C00BF86, ::System::Single A9B543FB0CE9D405)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_SUBINDEXTOPOSITION_OFFSET))(this, FED75F092C00BF86, A9B543FB0CE9D405);
		}

		::System::Boolean get_IsInOverscrollMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_GET_ISINOVERSCROLLMODE_OFFSET))(this);
		}

		::System::Void OnScrollerChange(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ONSCROLLERCHANGE_OFFSET))(this, A10143C709BB3C3D, A49D34EC4D431153);
		}

		::System::Void _CheckItemPassMidpoint_b__128_0(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER__CHECKITEMPASSMIDPOINT_B__128_0_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_ONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_CLEAR_OFFSET))(this);
		}

		::System::Void EditorPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_EDITORPREVIEW_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVESCROLLER_GETNAVINODE_1_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
