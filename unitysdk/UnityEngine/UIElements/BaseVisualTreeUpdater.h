#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class BaseVisualElementPanel; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_ADD_PANELCHANGED_OFFSET UNITYSDK_OFFSET(0x152436E0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x152438A0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15243870)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x152437A0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_GET_VISUALTREE_OFFSET UNITYSDK_OFFSET(0x15243770)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_REMOVE_PANELCHANGED_OFFSET UNITYSDK_OFFSET(0x152437E0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_SET_PANEL_OFFSET UNITYSDK_OFFSET(0x152437C0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x152437B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVisualTreeUpdater_TypeDefinitionIndex = 48950;

	class BaseVisualTreeUpdater : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>* panelChanged; // 0x10
		::UnityEngine::UIElements::BaseVisualElementPanel* m_Panel; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER__CTOR_OFFSET))(this);
		}

		::System::Void add_panelChanged(::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_ADD_PANELCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::VisualElement* get_visualTree()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_GET_VISUALTREE_OFFSET))(this);
		}

		::UnityEngine::UIElements::BaseVisualElementPanel* get_panel()
		{
			return ((::UnityEngine::UIElements::BaseVisualElementPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_GET_PANEL_OFFSET))(this);
		}

		::System::Void set_panel(::UnityEngine::UIElements::BaseVisualElementPanel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_SET_PANEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_panelChanged(::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_REMOVE_PANELCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEUPDATER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
