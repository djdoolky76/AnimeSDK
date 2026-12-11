#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ScrollViewMode.h"
#include "unitysdk/UnityEngine/UIElements/ScrollView_NestedInteractionKind.h"
#include "unitysdk/UnityEngine/UIElements/ScrollView_TouchScrollBehavior.h"
#include "unitysdk/UnityEngine/UIElements/ScrollView_TouchScrollingResult.h"
#include "unitysdk/UnityEngine/UIElements/ScrollerVisibility.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class AttachToPanelEvent; }
namespace UnityEngine::UIElements { class CustomStyleResolvedEvent; }
namespace UnityEngine::UIElements { class DetachFromPanelEvent; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class IEventHandler; }
namespace UnityEngine::UIElements { class IVisualElementScheduledItem; }
namespace UnityEngine::UIElements { class PointerCancelEvent; }
namespace UnityEngine::UIElements { class PointerCaptureEvent; }
namespace UnityEngine::UIElements { class PointerCaptureOutEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class Scroller; }
namespace UnityEngine::UIElements { class WheelEvent; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }

#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ADJUSTSCROLLERS_OFFSET UNITYSDK_OFFSET(0x1521DB60)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_APPLYSCROLLINERTIA_OFFSET UNITYSDK_OFFSET(0x1521C020)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_APPLYTOUCHSCROLLING_OFFSET UNITYSDK_OFFSET(0x15220B30)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_COMPUTEELASTICOFFSET_OFFSET UNITYSDK_OFFSET(0x15220A10)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_COMPUTEINITIALSPRINGBACKVELOCITY_OFFSET UNITYSDK_OFFSET(0x152239D0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_COMPUTETOUCHSCROLLING_OFFSET UNITYSDK_OFFSET(0x15220330)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_EXECUTEELASTICSPRINGANIMATION_OFFSET UNITYSDK_OFFSET(0x1521FD90)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GETDELTADISTANCE_OFFSET UNITYSDK_OFFSET(0x1521BE40)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GETXDELTAOFFSET_OFFSET UNITYSDK_OFFSET(0x15221840)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GETYDELTAOFFSET_OFFSET UNITYSDK_OFFSET(0x15221550)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x152254B0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_CONTENTVIEWPORT_OFFSET UNITYSDK_OFFSET(0x1521EF30)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_ELASTICITY_OFFSET UNITYSDK_OFFSET(0x1521FD40)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_HASINERTIA_OFFSET UNITYSDK_OFFSET(0x1521FD50)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_HORIZONTALSCROLLERVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1521BC80)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_HORIZONTALSCROLLER_OFFSET UNITYSDK_OFFSET(0x1521E790)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_ISHORIZONTALSCROLLDISPLAYED_OFFSET UNITYSDK_OFFSET(0x1521ECB0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_ISVERTICALSCROLLDISPLAYED_OFFSET UNITYSDK_OFFSET(0x1521EC00)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_MODE_OFFSET UNITYSDK_OFFSET(0x15221F30)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_MOUSEWHEELSCROLLSIZE_OFFSET UNITYSDK_OFFSET(0x1521DB40)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_NEEDSHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x1521BB50)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_NEEDSVERTICAL_OFFSET UNITYSDK_OFFSET(0x1521D070)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_NESTEDINTERACTIONKIND_OFFSET UNITYSDK_OFFSET(0x15220A00)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLABLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x1521BA60)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLABLEWIDTH_OFFSET UNITYSDK_OFFSET(0x1521BC90)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLDECELERATIONRATE_OFFSET UNITYSDK_OFFSET(0x1521FD70)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLOFFSET_OFFSET UNITYSDK_OFFSET(0x1521E260)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_TOUCHSCROLLBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x1521DB50)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_VERTICALSCROLLERVISIBILITY_OFFSET UNITYSDK_OFFSET(0x152254A0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_VERTICALSCROLLER_OFFSET UNITYSDK_OFFSET(0x15221B40)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_INITTOUCHSCROLLING_OFFSET UNITYSDK_OFFSET(0x15223F00)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONATTACHTOPANEL_OFFSET UNITYSDK_OFFSET(0x15224690)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONDETACHFROMPANEL_OFFSET UNITYSDK_OFFSET(0x1521EF40)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x1521E7A0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONHORIZONTALSCROLLDRAGELEMENTCHANGED_OFFSET UNITYSDK_OFFSET(0x15220E50)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERCANCEL_OFFSET UNITYSDK_OFFSET(0x1521CC90)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERCAPTUREOUT_OFFSET UNITYSDK_OFFSET(0x15221B50)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x15223810)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x152240A0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x1521FFE0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x15225690)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONROOTCUSTOMSTYLERESOLVED_OFFSET UNITYSDK_OFFSET(0x15221DB0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONROOTPOINTERUP_OFFSET UNITYSDK_OFFSET(0x1521FD80)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONSCROLLERSGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x1521F9E0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONSCROLLWHEEL_OFFSET UNITYSDK_OFFSET(0x15224EF0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONVERTICALSCROLLDRAGELEMENTCHANGED_OFFSET UNITYSDK_OFFSET(0x15224E90)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_POSTPOINTERUPANIMATION_OFFSET UNITYSDK_OFFSET(0x1521BEA0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_READSINGLELINEHEIGHT_OFFSET UNITYSDK_OFFSET(0x1521D9E0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_RELEASESCROLLING_OFFSET UNITYSDK_OFFSET(0x1521CCC0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_RESETLAYOUTPASS_OFFSET UNITYSDK_OFFSET(0x1521F7C0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SCHEDULERESETLAYOUTPASS_OFFSET UNITYSDK_OFFSET(0x1521ED60)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SCROLLTO_OFFSET UNITYSDK_OFFSET(0x152210B0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SETSCROLLVIEWMODE_OFFSET UNITYSDK_OFFSET(0x15224330)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_ELASTICANIMATIONINTERVALMS_OFFSET UNITYSDK_OFFSET(0x15221DC0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_ELASTICITY_OFFSET UNITYSDK_OFFSET(0x15223500)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_HORIZONTALPAGESIZE_OFFSET UNITYSDK_OFFSET(0x15224670)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_HORIZONTALSCROLLERVISIBILITY_OFFSET UNITYSDK_OFFSET(0x15223510)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_MODE_OFFSET UNITYSDK_OFFSET(0x15224680)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_MOUSEWHEELSCROLLSIZE_OFFSET UNITYSDK_OFFSET(0x1521FD00)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_NESTEDINTERACTIONKIND_OFFSET UNITYSDK_OFFSET(0x1521DB30)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SCROLLDECELERATIONRATE_OFFSET UNITYSDK_OFFSET(0x1521FD30)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SCROLLOFFSET_OFFSET UNITYSDK_OFFSET(0x1521DE90)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SHOWHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x15221F40)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SHOWVERTICAL_OFFSET UNITYSDK_OFFSET(0x1521CC70)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_TOUCHSCROLLBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x1521BD90)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_VERTICALPAGESIZE_OFFSET UNITYSDK_OFFSET(0x1521F7D0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_VERTICALSCROLLERVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1521CE00)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_SPRINGBACK_OFFSET UNITYSDK_OFFSET(0x1521C550)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATECONTENTVIEWTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1521E2F0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATEELASTICBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x15223E00)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATEHORIZONTALSLIDERPAGESIZE_OFFSET UNITYSDK_OFFSET(0x15220EB0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATESCROLLERS_OFFSET UNITYSDK_OFFSET(0x1521D190)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATEVERTICALSLIDERPAGESIZE_OFFSET UNITYSDK_OFFSET(0x1521F7E0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x152254C0)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15221F70)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x15221F60)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW___CTOR_B__126_0_OFFSET UNITYSDK_OFFSET(0x15223770)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW___CTOR_B__126_1_OFFSET UNITYSDK_OFFSET(0x15221D00)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScrollView_TypeDefinitionIndex = 48858;

	class ScrollView : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_contentAndVerticalScrollUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x222E0, 2);
		}
		static ::System::String** StaticGet_horizontalVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x222E8, 2);
		}
		static ::System::String** StaticGet_hScrollerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x222F0, 2);
		}
		static ::System::String** StaticGet_contentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x222F8, 2);
		}
		static ::System::String** StaticGet_horizontalVariantContentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22300, 2);
		}
		static ::System::String** StaticGet_verticalVariantViewportUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22308, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22310, 2);
		}
		static ::System::String** StaticGet_scrollVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22318, 2);
		}
		static ::System::String** StaticGet_viewportUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22320, 2);
		}
		static ::System::String** StaticGet_verticalVariantContentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22328, 2);
		}
		static ::System::String** StaticGet_verticalHorizontalVariantContentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22330, 2);
		}
		static ::System::String** StaticGet_verticalVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22338, 2);
		}
		static ::System::String** StaticGet_horizontalVariantViewportUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22340, 2);
		}
		static ::System::String** StaticGet_verticalHorizontalVariantViewportUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22348, 2);
		}
		static ::System::String** StaticGet_vScrollerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22350, 2);
		}
		static ::System::String** StaticGet_verticalHorizontalVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x22358, 2);
		}
		static ::System::Single* StaticGet_k_DefaultElasticity()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x9D38, 1);
		}
		static ::System::Single* StaticGet_k_DefaultScrollDecelerationRate()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x9D3C, 1);
		}
		static ::System::Int64* StaticGet_k_DefaultElasticAnimationInterval()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(ScrollView_TypeDefinitionIndex)->GetStaticField(0x9D40, 1);
		}
		::System::Int32 m_FirstLayoutPass; // 0x3C8
		::UnityEngine::UIElements::ScrollerVisibility m_HorizontalScrollerVisibility; // 0x3CC
		::UnityEngine::UIElements::ScrollerVisibility m_VerticalScrollerVisibility; // 0x3D0
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::VisualElement* m_AttachedRootVisualContainer; // 0x3D8
		::System::Single m_SingleLineHeight; // 0x3E0
		::System::Boolean m_MouseWheelScrollSizeIsInline; // 0x3E4
		::System::Byte _padding1[0x3];
		::System::Single m_HorizontalPageSize; // 0x3E8
		::System::Single m_VerticalPageSize; // 0x3EC
		::System::Single m_MouseWheelScrollSize; // 0x3F0
		::System::Single m_ScrollDecelerationRate; // 0x3F4
		::System::Single k_ScaledPixelsPerPointMultiplier; // 0x3F8
		::System::Single k_TouchScrollInertiaBaseTimeInterval; // 0x3FC
		::System::Single m_Elasticity; // 0x400
		::UnityEngine::UIElements::ScrollView_TouchScrollBehavior m_TouchScrollBehavior; // 0x404
		::UnityEngine::UIElements::ScrollView_NestedInteractionKind m_NestedInteractionKind; // 0x408
		::System::Byte _padding2[0x4];
		::System::Int64 m_ElasticAnimationIntervalMs; // 0x410
		::UnityEngine::UIElements::VisualElement* _contentViewport_k__BackingField; // 0x418
		::UnityEngine::UIElements::Scroller* _horizontalScroller_k__BackingField; // 0x420
		::UnityEngine::UIElements::Scroller* _verticalScroller_k__BackingField; // 0x428
		::UnityEngine::UIElements::VisualElement* m_ContentContainer; // 0x430
		::UnityEngine::UIElements::VisualElement* m_ContentAndVerticalScrollContainer; // 0x438
		::System::Single previousVerticalTouchScrollTimeStamp; // 0x440
		::System::Single previousHorizontalTouchScrollTimeStamp; // 0x444
		::System::Single elapsedTimeSinceLastVerticalTouchScroll; // 0x448
		::System::Single elapsedTimeSinceLastHorizontalTouchScroll; // 0x44C
		::UnityEngine::UIElements::ScrollViewMode m_Mode; // 0x450
		::System::Byte _padding3[0x4];
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_ScheduledLayoutPassResetItem; // 0x458
		::UnityEngine::Vector2 m_StartPosition; // 0x460
		::UnityEngine::Vector2 m_PointerStartPosition; // 0x468
		::UnityEngine::Vector2 m_Velocity; // 0x470
		::UnityEngine::Vector2 m_SpringBackVelocity; // 0x478
		::UnityEngine::Vector2 m_LowBounds; // 0x480
		::UnityEngine::Vector2 m_HighBounds; // 0x488
		::System::Single m_LastVelocityLerpTime; // 0x490
		::System::Boolean m_StartedMoving; // 0x494
		::System::Boolean m_TouchPointerMoveAllowed; // 0x495
		::System::Boolean m_TouchStoppedVelocity; // 0x496
		::System::Byte _padding4[0x1];
		::UnityEngine::UIElements::VisualElement* m_CapturedTarget; // 0x498
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::PointerMoveEvent*>* m_CapturedTargetPointerMoveCallback; // 0x4A0
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::PointerUpEvent*>* m_CapturedTargetPointerUpCallback; // 0x4A8
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_PostPointerUpAnimation; // 0x4B0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::ScrollViewMode E49B541F875AC9B3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollViewMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW__CTOR_1_OFFSET))(this, E49B541F875AC9B3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW__CCTOR_OFFSET))();
		}

		::System::Single get_scrollableHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLABLEHEIGHT_OFFSET))(this);
		}

		::System::Boolean get_needsHorizontal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_NEEDSHORIZONTAL_OFFSET))(this);
		}

		::System::Void set_touchScrollBehavior(::UnityEngine::UIElements::ScrollView_TouchScrollBehavior E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollView_TouchScrollBehavior))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_TOUCHSCROLLBEHAVIOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetDeltaDistance(::System::Single AE017F5F99DFC3CE, ::System::Single E4C60D32EA932E5A, ::System::Single ABD3E441F9F01F3F, ::System::Single A4A01A22098A5DBA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GETDELTADISTANCE_OFFSET))(this, AE017F5F99DFC3CE, E4C60D32EA932E5A, ABD3E441F9F01F3F, A4A01A22098A5DBA);
		}

		::System::Void PostPointerUpAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_POSTPOINTERUPANIMATION_OFFSET))(this);
		}

		::System::Void set_showVertical(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SHOWVERTICAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerCancel(::UnityEngine::UIElements::PointerCancelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCancelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERCANCEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_verticalScrollerVisibility(::UnityEngine::UIElements::ScrollerVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollerVisibility))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_VERTICALSCROLLERVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReadSingleLineHeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_READSINGLELINEHEIGHT_OFFSET))(this);
		}

		::System::Void set_nestedInteractionKind(::UnityEngine::UIElements::ScrollView_NestedInteractionKind E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollView_NestedInteractionKind))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_NESTEDINTERACTIONKIND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_mouseWheelScrollSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_MOUSEWHEELSCROLLSIZE_OFFSET))(this);
		}

		::UnityEngine::UIElements::ScrollView_TouchScrollBehavior get_touchScrollBehavior()
		{
			return ((::UnityEngine::UIElements::ScrollView_TouchScrollBehavior(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_TOUCHSCROLLBEHAVIOR_OFFSET))(this);
		}

		::System::Void UpdateScrollers(::System::Boolean F65A5BBE18AE6704, ::System::Boolean B097100B7E34420B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATESCROLLERS_OFFSET))(this, F65A5BBE18AE6704, B097100B7E34420B);
		}

		::System::Void set_scrollOffset(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SCROLLOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Scroller* get_horizontalScroller()
		{
			return ((::UnityEngine::UIElements::Scroller*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_HORIZONTALSCROLLER_OFFSET))(this);
		}

		::System::Void OnGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::VisualElement* get_contentViewport()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_CONTENTVIEWPORT_OFFSET))(this);
		}

		::System::Void OnDetachFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONDETACHFROMPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_verticalPageSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_VERTICALPAGESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnScrollersGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONSCROLLERSGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_mouseWheelScrollSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_MOUSEWHEELSCROLLSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_scrollDecelerationRate(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SCROLLDECELERATIONRATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_elasticity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_ELASTICITY_OFFSET))(this);
		}

		::System::Boolean get_isVerticalScrollDisplayed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_ISVERTICALSCROLLDISPLAYED_OFFSET))(this);
		}

		::System::Boolean get_hasInertia()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_HASINERTIA_OFFSET))(this);
		}

		::System::Void OnRootPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONROOTPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean ReleaseScrolling(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::IEventHandler* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::IEventHandler*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_RELEASESCROLLING_OFFSET))(this, F8D25C26F55D96DB, A729875DF9D84702);
		}

		::System::Void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void SpringBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SPRINGBACK_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_scrollOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLOFFSET_OFFSET))(this);
		}

		::UnityEngine::UIElements::ScrollView_NestedInteractionKind get_nestedInteractionKind()
		{
			return ((::UnityEngine::UIElements::ScrollView_NestedInteractionKind(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_NESTEDINTERACTIONKIND_OFFSET))(this);
		}

		::System::Single get_scrollableWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLABLEWIDTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::ScrollView_TouchScrollingResult ComputeTouchScrolling(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::UnityEngine::UIElements::ScrollView_TouchScrollingResult(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_COMPUTETOUCHSCROLLING_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void ScheduleResetLayoutPass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SCHEDULERESETLAYOUTPASS_OFFSET))(this);
		}

		::System::Void OnHorizontalScrollDragElementChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONHORIZONTALSCROLLDRAGELEMENTCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ScrollTo(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SCROLLTO_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::UnityEngine::UIElements::Scroller* get_verticalScroller()
		{
			return ((::UnityEngine::UIElements::Scroller*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_VERTICALSCROLLER_OFFSET))(this);
		}

		::System::Void OnPointerCaptureOut(::UnityEngine::UIElements::PointerCaptureOutEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCaptureOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERCAPTUREOUT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Single get_scrollDecelerationRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_SCROLLDECELERATIONRATE_OFFSET))(this);
		}

		::System::Boolean get_isHorizontalScrollDisplayed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_ISHORIZONTALSCROLLDISPLAYED_OFFSET))(this);
		}

		::System::Void __ctor_b__126_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW___CTOR_B__126_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnRootCustomStyleResolved(::UnityEngine::UIElements::CustomStyleResolvedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleResolvedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONROOTCUSTOMSTYLERESOLVED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_elasticAnimationIntervalMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_ELASTICANIMATIONINTERVALMS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::ScrollViewMode get_mode()
		{
			return ((::UnityEngine::UIElements::ScrollViewMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_MODE_OFFSET))(this);
		}

		::System::Void ApplyScrollInertia()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_APPLYSCROLLINERTIA_OFFSET))(this);
		}

		::System::Void set_showHorizontal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_SHOWHORIZONTAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_elasticity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_ELASTICITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetLayoutPass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_RESETLAYOUTPASS_OFFSET))(this);
		}

		::System::Void set_horizontalScrollerVisibility(::UnityEngine::UIElements::ScrollerVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollerVisibility))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_HORIZONTALSCROLLERVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateContentViewTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATECONTENTVIEWTRANSFORM_OFFSET))(this);
		}

		::System::Void __ctor_b__126_0(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW___CTOR_B__126_0_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerCapture(::UnityEngine::UIElements::PointerCaptureEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCaptureEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERCAPTURE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ExecuteElasticSpringAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_EXECUTEELASTICSPRINGANIMATION_OFFSET))(this);
		}

		::System::Void UpdateElasticBehaviour()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATEELASTICBEHAVIOUR_OFFSET))(this);
		}

		::System::Single GetYDeltaOffset(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GETYDELTAOFFSET_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void InitTouchScrolling(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_INITTOUCHSCROLLING_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void UpdateHorizontalSliderPageSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATEHORIZONTALSLIDERPAGESIZE_OFFSET))(this);
		}

		::System::Void SetScrollViewMode(::UnityEngine::UIElements::ScrollViewMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollViewMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SETSCROLLVIEWMODE_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Void AdjustScrollers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ADJUSTSCROLLERS_OFFSET))(this);
		}

		::System::Void UpdateVerticalSliderPageSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UPDATEVERTICALSLIDERPAGESIZE_OFFSET))(this);
		}

		::System::Void set_mode(::UnityEngine::UIElements::ScrollViewMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollViewMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAttachToPanel(::UnityEngine::UIElements::AttachToPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AttachToPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONATTACHTOPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnVerticalScrollDragElementChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONVERTICALSCROLLDRAGELEMENTCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ComputeInitialSpringBackVelocity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_COMPUTEINITIALSPRINGBACKVELOCITY_OFFSET))(this);
		}

		::System::Void OnScrollWheel(::UnityEngine::UIElements::WheelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::WheelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONSCROLLWHEEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_horizontalPageSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_SET_HORIZONTALPAGESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_needsVertical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_NEEDSVERTICAL_OFFSET))(this);
		}

		::System::Single GetXDeltaOffset(::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GETXDELTAOFFSET_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_CONTENTCONTAINER_OFFSET))(this);
		}

		static ::System::Single ComputeElasticOffset(::System::Single F1B3B30C41008C7C, ::System::Single AAA0CA3D3C38762E, ::System::Single A27E2BD2E15DDBEA, ::System::Single EFB39BFFF06A09EE, ::System::Single BEA950A7B85CF84F, ::System::Single A03B1B23C9DF9066)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_COMPUTEELASTICOFFSET_OFFSET))(F1B3B30C41008C7C, AAA0CA3D3C38762E, A27E2BD2E15DDBEA, EFB39BFFF06A09EE, BEA950A7B85CF84F, A03B1B23C9DF9066);
		}

		::UnityEngine::UIElements::ScrollerVisibility get_horizontalScrollerVisibility()
		{
			return ((::UnityEngine::UIElements::ScrollerVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_HORIZONTALSCROLLERVISIBILITY_OFFSET))(this);
		}

		::UnityEngine::UIElements::ScrollerVisibility get_verticalScrollerVisibility()
		{
			return ((::UnityEngine::UIElements::ScrollerVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_GET_VERTICALSCROLLERVISIBILITY_OFFSET))(this);
		}

		::System::Boolean ApplyTouchScrolling(::UnityEngine::Vector2 BC8031B6999EEDE5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_APPLYTOUCHSCROLLING_OFFSET))(this, BC8031B6999EEDE5);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_ONPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
