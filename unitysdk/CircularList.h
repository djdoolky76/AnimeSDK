#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CircularList_AlignmentAxis.h"
#include "unitysdk/CircularList_ContentAlignment.h"
#include "unitysdk/CircularList_MovementType.h"
#include "unitysdk/CircularList_SpacingMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class UINavigation; }

#define CIRCULARLIST_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xAD43FA0)
#define CIRCULARLIST_AWAKE_OFFSET UNITYSDK_OFFSET(0xAD43C40)
#define CIRCULARLIST_CALCULATESCROLLBOUNDS_OFFSET UNITYSDK_OFFSET(0xAD42D70)
#define CIRCULARLIST_CHECKSELECTION_OFFSET UNITYSDK_OFFSET(0xAD431C0)
#define CIRCULARLIST_CLEARBEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0xAD42130)
#define CIRCULARLIST_CLOSE_OFFSET UNITYSDK_OFFSET(0xAD42280)
#define CIRCULARLIST_GETANCHORVALUE_OFFSET UNITYSDK_OFFSET(0xAD429D0)
#define CIRCULARLIST_GETEFFECTIVEINTERVAL_OFFSET UNITYSDK_OFFSET(0xAD41220)
#define CIRCULARLIST_GETITEMSCROLLPOSITION_OFFSET UNITYSDK_OFFSET(0xAD41440)
#define CIRCULARLIST_GETITEMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xAD44BD0)
#define CIRCULARLIST_GETLOGICALTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xAD41090)
#define CIRCULARLIST_GETNAVINODE_1_OFFSET UNITYSDK_OFFSET(0xAD43790)
#define CIRCULARLIST_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0xAD458D0)
#define CIRCULARLIST_GETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0xAD45400)
#define CIRCULARLIST_GETVIEWPORTRATIO_OFFSET UNITYSDK_OFFSET(0xAD44FC0)
#define CIRCULARLIST_INIT_OFFSET UNITYSDK_OFFSET(0xAD3F7F0)
#define CIRCULARLIST_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0xAD45990)
#define CIRCULARLIST_JUMPTOEND_OFFSET UNITYSDK_OFFSET(0xAD3F3F0)
#define CIRCULARLIST_JUMPTOMIDDLE_OFFSET UNITYSDK_OFFSET(0xAD45AF0)
#define CIRCULARLIST_JUMPTOZERO_OFFSET UNITYSDK_OFFSET(0xAD43BA0)
#define CIRCULARLIST_LOGICALTODYNAMICINDEX_OFFSET UNITYSDK_OFFSET(0xAD43A00)
#define CIRCULARLIST_MAPANGLETOY_OFFSET UNITYSDK_OFFSET(0xAD412E0)
#define CIRCULARLIST_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xAD45350)
#define CIRCULARLIST_ONDRAG_OFFSET UNITYSDK_OFFSET(0xAD42550)
#define CIRCULARLIST_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAD440F0)
#define CIRCULARLIST_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xAD44B20)
#define CIRCULARLIST_ONSCROLLERCHANGE_OFFSET UNITYSDK_OFFSET(0xAD41FD0)
#define CIRCULARLIST_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xAD44D60)
#define CIRCULARLIST_PREVIEWINIT_OFFSET UNITYSDK_OFFSET(0xAD3F650)
#define CIRCULARLIST_RECALCULATECULLINGMARGIN_OFFSET UNITYSDK_OFFSET(0xAD44E00)
#define CIRCULARLIST_RELOAD_OFFSET UNITYSDK_OFFSET(0xAD45BA0)
#define CIRCULARLIST_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0xAD3FDD0)
#define CIRCULARLIST_SCROLLTO_OFFSET UNITYSDK_OFFSET(0xAD44050)
#define CIRCULARLIST_SETCENTERINDEX_OFFSET UNITYSDK_OFFSET(0xAD3F4A0)
#define CIRCULARLIST_SETHEADERELEMENT_OFFSET UNITYSDK_OFFSET(0xAD42330)
#define CIRCULARLIST_SETRECYCLEITEMCALLBACK_OFFSET UNITYSDK_OFFSET(0xAD45A40)
#define CIRCULARLIST_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0xAD3FBF0)
#define CIRCULARLIST_UPDATEITEMPOSITION_OFFSET UNITYSDK_OFFSET(0xAD41810)
#define CIRCULARLIST_UPDATELAYOUT_OFFSET UNITYSDK_OFFSET(0xAD3FF20)
#define CIRCULARLIST_UPDATE_OFFSET UNITYSDK_OFFSET(0xAD45DE0)
#define CIRCULARLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xAD451C0)

inline static constexpr unsigned int CircularList_TypeDefinitionIndex = 5028;

class CircularList : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single radius; // 0x20
	::UnityEngine::Vector2 centerOffset; // 0x24
	::System::Single startAngle; // 0x2C
	::System::Single endAngle; // 0x30
	::CircularList_SpacingMode spacingMode; // 0x34
	::System::Boolean clockwise; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single angleInterval; // 0x3C
	::System::Single ySpacing; // 0x40
	::CircularList_ContentAlignment contentAlignment; // 0x44
	::CircularList_AlignmentAxis alignmentAxis; // 0x48
	::System::Single rotationOffset; // 0x4C
	::UnityEngine::GameObject* itemPrefab; // 0x50
	::UnityEngine::RectTransform* headerElement; // 0x58
	::System::Single headerSpacingOffset; // 0x60
	::System::Byte _padding1[0x4];
	::UnityEngine::RectTransform* footerElement; // 0x68
	::System::Single footerSpacingOffset; // 0x70
	::System::Single selectedItemSpacingOffset; // 0x74
	::UnityEngine::RectTransform* dragArea; // 0x78
	::CircularList_MovementType movementType; // 0x80
	::System::Single elasticity; // 0x84
	::System::Single dragSensitivity; // 0x88
	::System::Boolean reverseDirection; // 0x8C
	::System::Boolean inertia; // 0x8D
	::System::Byte _padding2[0x2];
	::System::Single decelerationRate; // 0x90
	::System::Boolean enableSnapping; // 0x94
	::System::Byte _padding3[0x3];
	::System::Single snapSpeed; // 0x98
	::System::Boolean enableSelection; // 0x9C
	::System::Byte _padding4[0x3];
	::System::Single selectionAngle; // 0xA0
	::System::Single selectionThreshold; // 0xA4
	::System::Action_2<::UnityEngine::Transform*, ::System::Int32>* OnItemSelected; // 0xA8
	::System::Boolean showDebugGizmos; // 0xB0
	::System::Byte _padding5[0x3];
	::System::Int32 previewCount; // 0xB4
	::System::Single _currentScrollValue; // 0xB8
	::System::Boolean _isDragging; // 0xBC
	::System::Byte _padding6[0x3];
	::System::Single _velocity; // 0xC0
	::System::Int32 _lastSelectedIndex; // 0xC4
	::System::Single _cullingMargin; // 0xC8
	::System::Int32 _totalCount; // 0xCC
	::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>* _onUpdateItem; // 0xD0
	::System::Action_1<::UnityEngine::GameObject*>* _onRecycleItem; // 0xD8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::GameObject*>* _visibleItemsMap; // 0xE0
	::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* _pool; // 0xE8
	::System::Boolean _searchNaviInChildren; // 0xF0
	::System::Byte _padding7[0x7];
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::miHoYo::HYG::Input::UINavigation*>* _naviCache; // 0xF8
	::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST__CTOR_OFFSET))(this);
	}

	::System::Void JumpToEnd()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_JUMPTOEND_OFFSET))(this);
	}

	::System::Void PreviewInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_PREVIEWINIT_OFFSET))(this);
	}

	::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIRCULARLIST_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
	}

	::System::Void UpdateLayout()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_UPDATELAYOUT_OFFSET))(this);
	}

	::System::Void ClearBeforeDispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_CLEARBEFOREDISPOSE_OFFSET))(this);
	}

	::System::Void SetHeaderElement(::UnityEngine::RectTransform* B22A9B375458F451)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + CIRCULARLIST_SETHEADERELEMENT_OFFSET))(this, B22A9B375458F451);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CIRCULARLIST_ONDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void CalculateScrollBounds(::System::Single& B7EDB08B13A8C702, ::System::Single& ADDFAB02EEE70402, ::System::Boolean& B06FBD5BF4AD9B52)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Boolean&))((::PBYTE)hIl2Cpp + CIRCULARLIST_CALCULATESCROLLBOUNDS_OFFSET))(this, B7EDB08B13A8C702, ADDFAB02EEE70402, B06FBD5BF4AD9B52);
	}

	::System::Void CheckSelection()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_CHECKSELECTION_OFFSET))(this);
	}

	::System::Void OnScrollerChange(::UnityEngine::Transform* A10143C709BB3C3D, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_ONSCROLLERCHANGE_OFFSET))(this, A10143C709BB3C3D, A49D34EC4D431153);
	}

	::System::Int32 LogicalToDynamicIndex(::System::Int32 B6C87BABFB5ABFBE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_LOGICALTODYNAMICINDEX_OFFSET))(this, B6C87BABFB5ABFBE);
	}

	::System::Void JumpToZero()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_JUMPTOZERO_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_AWAKE_OFFSET))(this);
	}

	::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + CIRCULARLIST_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
	}

	::System::Void ScrollTo(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + CIRCULARLIST_SCROLLTO_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}

	::System::Void UpdateItemPosition(::UnityEngine::GameObject* BFADF3D8BE4A3DE6, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_UPDATEITEMPOSITION_OFFSET))(this, BFADF3D8BE4A3DE6, A49D34EC4D431153);
	}

	::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CIRCULARLIST_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::UnityEngine::Transform* GetItemTransform(::System::Int32 A49D34EC4D431153)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETITEMTRANSFORM_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_ONVALIDATE_OFFSET))(this);
	}

	::System::Void Close()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_CLOSE_OFFSET))(this);
	}

	::System::Single GetViewportRatio()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETVIEWPORTRATIO_OFFSET))(this);
	}

	::System::Void RecalculateCullingMargin()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_RECALCULATECULLINGMARGIN_OFFSET))(this);
	}

	::System::Single GetEffectiveInterval()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETEFFECTIVEINTERVAL_OFFSET))(this);
	}

	::System::Int32 GetLogicalTotalCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETLOGICALTOTALCOUNT_OFFSET))(this);
	}

	::System::Single GetItemScrollPosition(::System::Int32 B6C87BABFB5ABFBE)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETITEMSCROLLPOSITION_OFFSET))(this, B6C87BABFB5ABFBE);
	}

	::System::Void SetCenterIndex(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_SETCENTERINDEX_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CIRCULARLIST_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Single GetScrollProgress()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETSCROLLPROGRESS_OFFSET))(this);
	}

	::miHoYo::HYG::Input::UINavigation* GetNaviNode(::System::Int32 A49D34EC4D431153)
	{
		return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETNAVINODE_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void Init(::System::Int32 A8641AFB2F850245, ::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>* FEF916D668658F98, ::System::Int32 F196B9915310BDFC, ::System::Action_2<::UnityEngine::Transform*, ::System::Int32>* AECD92B42267FA33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>*, ::System::Int32, ::System::Action_2<::UnityEngine::Transform*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CIRCULARLIST_INIT_OFFSET))(this, A8641AFB2F850245, FEF916D668658F98, F196B9915310BDFC, AECD92B42267FA33);
	}

	::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void SetRecycleItemCallback(::System::Action_1<::UnityEngine::GameObject*>* F169A9A17D78C415)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + CIRCULARLIST_SETRECYCLEITEMCALLBACK_OFFSET))(this, F169A9A17D78C415);
	}

	::System::Single GetAnchorValue()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETANCHORVALUE_OFFSET))(this);
	}

	::System::Void JumpToMiddle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_JUMPTOMIDDLE_OFFSET))(this);
	}

	::System::Single MapAngleToY(::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIRCULARLIST_MAPANGLETOY_OFFSET))(this, F94EBBF50F4E7D67);
	}

	::System::Void Reload(::System::Int32 A8641AFB2F850245, ::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>* FEF916D668658F98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CIRCULARLIST_RELOAD_OFFSET))(this, A8641AFB2F850245, FEF916D668658F98);
	}

	::miHoYo::HYG::Input::UINavigation* GetNaviNode_1(::UnityEngine::Transform* A10143C709BB3C3D)
	{
		return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CIRCULARLIST_GETNAVINODE_1_OFFSET))(this, A10143C709BB3C3D);
	}

	::System::Void ScrollTo_1(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_SCROLLTO_1_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_UPDATE_OFFSET))(this);
	}
};
