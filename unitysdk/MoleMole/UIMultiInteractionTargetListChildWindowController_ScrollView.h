#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/ValueTuple_2.h"

class KHCMGKKBMNH;
namespace MoleMole { class UIMultiInteractionTargetListChildWindowController; }
namespace MoleMole { class UIMultiInteractionTargetListItemWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ScrollRect; }

#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x1A030250)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1A030360)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_CLEARPOOLED_OFFSET UNITYSDK_OFFSET(0x1A030E60)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_CONTENTFULLYINSIDEVIEWPORT_OFFSET UNITYSDK_OFFSET(0x1A0323C0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_DEALLOCATEALLIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1A030850)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x1A0306D0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_FILLPOOL_OFFSET UNITYSDK_OFFSET(0x1A02FDE0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_FINDBYINTERACTION_OFFSET UNITYSDK_OFFSET(0x1A031B50)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETCONTENTVERTICALBOUND_OFFSET UNITYSDK_OFFSET(0x1A0324B0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETITEMCTRL_OFFSET UNITYSDK_OFFSET(0x1A031AC0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVERTICALALIGNDISTANCE_OFFSET UNITYSDK_OFFSET(0x1A0329D0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVERTICALBOUND_OFFSET UNITYSDK_OFFSET(0x1A031E20)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVERTICALSCROLLDISTANCE_OFFSET UNITYSDK_OFFSET(0x1A0325C0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVIEWPORTVERTICALBOUND_OFFSET UNITYSDK_OFFSET(0x1A032510)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_ONWILLRENDERCANVAS_OFFSET UNITYSDK_OFFSET(0x1A02F830)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0x1A030F10)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_RESETEMPTYPOSTITION_OFFSET UNITYSDK_OFFSET(0x1A02FCE0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_SCROLLSPEEDCURVE_OFFSET UNITYSDK_OFFSET(0x1A0328F0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_SCROLLTOTARGET_OFFSET UNITYSDK_OFFSET(0x1A032840)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_SETKEEPVISIBLETARGET_OFFSET UNITYSDK_OFFSET(0x1A032570)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_STARTITEMFADEIN_OFFSET UNITYSDK_OFFSET(0x1A031970)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_STARTITEMFADEOUT_OFFSET UNITYSDK_OFFSET(0x1A0309D0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_STOPSCROLL_OFFSET UNITYSDK_OFFSET(0x1A032890)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_UPDATEKEEPTARGETVISIBLE_OFFSET UNITYSDK_OFFSET(0x1A02F9A0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_UPDATESCROLL_OFFSET UNITYSDK_OFFSET(0x1A02F2D0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0x1A02F150)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_WARMUP_OFFSET UNITYSDK_OFFSET(0x1A02FD90)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x1A02ECE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMultiInteractionTargetListChildWindowController_ScrollView_TypeDefinitionIndex = 59346;

	class UIMultiInteractionTargetListChildWindowController_ScrollView : public ::System::Object
	{
	public:
		::MoleMole::UIMultiInteractionTargetListChildWindowController* _parent; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::UIMultiInteractionTargetListItemWidgetController*>* _ctrls; // 0x18
		::System::Collections::Generic::Stack_1<::MoleMole::UIMultiInteractionTargetListItemWidgetController*>* _pooled; // 0x20
		::Il2CppArray<::UnityEngine::Vector3>* _cornerBuffer; // 0x28
		::System::Collections::Generic::List_1<::MoleMole::UIMultiInteractionTargetListItemWidgetController*>* _fadeOutCtrls; // 0x30
		::UnityEngine::RectTransform* _keepVisibleTarget; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _data; // 0x40
		::System::Collections::Generic::List_1<::MoleMole::UIMultiInteractionTargetListItemWidgetController*>* _tmpCtrls; // 0x48
		::UnityEngine::UI::ScrollRect* _root; // 0x50
		::UnityEngine::RectTransform* _scrollTarget; // 0x58
		::System::Single _earliestCleanupTime; // 0x60
		::System::Single ScrollTargetPaddingViewportPercentage; // 0x64
		::System::Int32 _cleanupTag; // 0x68
		::System::Int32 _maxAllocateCount; // 0x6C
		::System::Int32 _allocatedCount; // 0x70
		::System::Single ScrollSpeedVelocityScale; // 0x74
		::System::Single ScrollSpeedCurveDistanceScale; // 0x78
		::System::Single ScrollSpeed; // 0x7C

		::System::Void _ctor(::UnityEngine::UI::ScrollRect* root, ::MoleMole::UIMultiInteractionTargetListChildWindowController* parent)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::ScrollRect*, ::MoleMole::UIMultiInteractionTargetListChildWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW__CTOR_OFFSET))(this, root, parent);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_UPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnWillRenderCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_ONWILLRENDERCANVAS_OFFSET))(this);
		}

		::System::Void ResetEmptyPostition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_RESETEMPTYPOSTITION_OFFSET))(this);
		}

		::System::Void Warmup(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_WARMUP_OFFSET))(this, count);
		}

		::MoleMole::UIMultiInteractionTargetListItemWidgetController* Allocate()
		{
			return ((::MoleMole::UIMultiInteractionTargetListItemWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_ALLOCATE_OFFSET))(this);
		}

		::System::Void FillPool(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_FILLPOOL_OFFSET))(this, count);
		}

		::System::Void Deallocate(::MoleMole::UIMultiInteractionTargetListItemWidgetController* item)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMultiInteractionTargetListItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_DEALLOCATE_OFFSET))(this, item);
		}

		::System::Void DeallocateAllImmediately()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_DEALLOCATEALLIMMEDIATELY_OFFSET))(this);
		}

		::System::Void ClearPooled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_CLEARPOOLED_OFFSET))(this);
		}

		::System::Void RefreshData(::System::Collections::Generic::List_1<::System::Object*>* data)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_REFRESHDATA_OFFSET))(this, data);
		}

		::MoleMole::UIMultiInteractionTargetListItemWidgetController* GetItemCtrl(::System::Int32 index)
		{
			return ((::MoleMole::UIMultiInteractionTargetListItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETITEMCTRL_OFFSET))(this, index);
		}

		::MoleMole::UIMultiInteractionTargetListItemWidgetController* FindByInteraction(::KHCMGKKBMNH* instance)
		{
			return ((::MoleMole::UIMultiInteractionTargetListItemWidgetController*(*)(::PVOID, ::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_FINDBYINTERACTION_OFFSET))(this, instance);
		}

		::System::Void StartItemFadeIn(::MoleMole::UIMultiInteractionTargetListItemWidgetController* itemCtrl)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMultiInteractionTargetListItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_STARTITEMFADEIN_OFFSET))(this, itemCtrl);
		}

		::System::Void StartItemFadeOut(::MoleMole::UIMultiInteractionTargetListItemWidgetController* itemCtrl)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMultiInteractionTargetListItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_STARTITEMFADEOUT_OFFSET))(this, itemCtrl);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_CLEANUP_OFFSET))(this);
		}

		::System::Boolean ContentFullyInsideViewport(::System::Single tolerance)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_CONTENTFULLYINSIDEVIEWPORT_OFFSET))(this, tolerance);
		}

		::System::ValueTuple_2<::System::Single, ::System::Single> GetContentVerticalBound()
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETCONTENTVERTICALBOUND_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Single, ::System::Single> GetViewportVerticalBound()
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVIEWPORTVERTICALBOUND_OFFSET))(this);
		}

		::System::Void SetKeepVisibleTarget(::UnityEngine::RectTransform* target)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_SETKEEPVISIBLETARGET_OFFSET))(this, target);
		}

		::System::Void UpdateKeepTargetVisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_UPDATEKEEPTARGETVISIBLE_OFFSET))(this);
		}

		::System::Void ScrollToTarget(::UnityEngine::RectTransform* target)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_SCROLLTOTARGET_OFFSET))(this, target);
		}

		::System::Void StopScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_STOPSCROLL_OFFSET))(this);
		}

		::System::Void UpdateScroll(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_UPDATESCROLL_OFFSET))(this, deltaTime);
		}

		::System::Single GetVerticalAlignDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVERTICALALIGNDISTANCE_OFFSET))(this);
		}

		::System::Single GetVerticalScrollDistance(::UnityEngine::RectTransform* target)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVERTICALSCROLLDISTANCE_OFFSET))(this, target);
		}

		static ::System::Single ScrollSpeedCurve(::System::Single distance, ::System::Single normalizationFactor, ::System::Single a, ::System::Single b)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_SCROLLSPEEDCURVE_OFFSET))(distance, normalizationFactor, a, b);
		}

		::System::ValueTuple_2<::System::Single, ::System::Single> GetVerticalBound(::UnityEngine::RectTransform* transform, ::System::Single padding)
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTCHILDWINDOWCONTROLLER_SCROLLVIEW_GETVERTICALBOUND_OFFSET))(this, transform, padding);
		}
	};
}
