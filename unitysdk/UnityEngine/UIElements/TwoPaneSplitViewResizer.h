#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/PointerManipulator.h"
#include "unitysdk/UnityEngine/UIElements/TwoPaneSplitViewOrientation.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class TwoPaneSplitView; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_APPLYDELTA_OFFSET UNITYSDK_OFFSET(0x1530D900)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FIXEDPANEMARGINS_OFFSET UNITYSDK_OFFSET(0x1530E770)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FIXEDPANEMINDIMENSION_OFFSET UNITYSDK_OFFSET(0x1530D530)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FIXEDPANE_OFFSET UNITYSDK_OFFSET(0x1530D680)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FLEXEDPANEMARGIN_OFFSET UNITYSDK_OFFSET(0x1530D6A0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FLEXEDPANEMINDIMENSION_OFFSET UNITYSDK_OFFSET(0x1530E640)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FLEXEDPANE_OFFSET UNITYSDK_OFFSET(0x1530D8E0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x1530D660)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_INTERRUPTPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x1530EA60)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x1530EB60)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x1530F3B0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x1530EFA0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_REGISTERCALLBACKSONTARGET_OFFSET UNITYSDK_OFFSET(0x1530ED20)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_UNREGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x1530F100)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x1530EBF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TwoPaneSplitViewResizer_TypeDefinitionIndex = 49467;

	class TwoPaneSplitViewResizer : public ::UnityEngine::UIElements::PointerManipulator
	{
	public:
		::UnityEngine::Vector3 m_Start; // 0x38
		::System::Boolean m_Active; // 0x44
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::TwoPaneSplitView* m_SplitView; // 0x48
		::System::Int32 m_Direction; // 0x50

		::System::Void _ctor(::UnityEngine::UIElements::TwoPaneSplitView* B16056F386F37932, ::System::Int32 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TwoPaneSplitView*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER__CTOR_OFFSET))(this, B16056F386F37932, BCE7ABB9696C7107);
		}

		::System::Single get_fixedPaneMinDimension()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FIXEDPANEMINDIMENSION_OFFSET))(this);
		}

		::UnityEngine::UIElements::TwoPaneSplitViewOrientation get_orientation()
		{
			return ((::UnityEngine::UIElements::TwoPaneSplitViewOrientation(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_ORIENTATION_OFFSET))(this);
		}

		::System::Single get_flexedPaneMargin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FLEXEDPANEMARGIN_OFFSET))(this);
		}

		::System::Void ApplyDelta(::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_APPLYDELTA_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void InterruptPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_INTERRUPTPOINTERMOVE_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_ONPOINTERDOWN_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Single get_flexedPaneMinDimension()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FLEXEDPANEMINDIMENSION_OFFSET))(this);
		}

		::System::Void RegisterCallbacksOnTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_REGISTERCALLBACKSONTARGET_OFFSET))(this);
		}

		::System::Single get_fixedPaneMargins()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FIXEDPANEMARGINS_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_fixedPane()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FIXEDPANE_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_ONPOINTERUP_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void UnregisterCallbacksFromTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_UNREGISTERCALLBACKSFROMTARGET_OFFSET))(this);
		}

		::System::Void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_ONPOINTERMOVE_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::UnityEngine::UIElements::VisualElement* get_flexedPane()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEWRESIZER_GET_FLEXEDPANE_OFFSET))(this);
		}
	};
}
