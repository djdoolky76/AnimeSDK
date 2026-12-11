#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseRuntimePanel.h"

namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine::UIElements { class EventDispatcher; }
namespace UnityEngine::UIElements { class FocusEvent; }
namespace UnityEngine::UIElements { class PanelSettings; }

#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_CREATE_OFFSET UNITYSDK_OFFSET(0x1530C860)
#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_GET_PANELSETTINGS_OFFSET UNITYSDK_OFFSET(0x1530CD40)
#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_ONELEMENTFOCUS_OFFSET UNITYSDK_OFFSET(0x1530CD50)
#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1530C7C0)
#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1530CEB0)
#define UNITYENGINE_UIELEMENTS_RUNTIMEPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1530C8B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RuntimePanel_TypeDefinitionIndex = 49458;

	class RuntimePanel : public ::UnityEngine::UIElements::BaseRuntimePanel
	{
	public:
		static ::UnityEngine::UIElements::EventDispatcher** StaticGet_s_EventDispatcher()
		{
			return (::UnityEngine::UIElements::EventDispatcher**)Il2CppClass::FromTypeDefinitionIndex(RuntimePanel_TypeDefinitionIndex)->GetStaticField(0x21908, 2);
		}
		::UnityEngine::UIElements::PanelSettings* m_PanelSettings; // 0x1E8

		::System::Void _ctor(::UnityEngine::ScriptableObject* A7781509742EE275)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ScriptableObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL__CTOR_OFFSET))(this, A7781509742EE275);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL__CCTOR_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_UPDATE_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::RuntimePanel* Create(::UnityEngine::ScriptableObject* A7781509742EE275)
		{
			return ((::UnityEngine::UIElements::RuntimePanel*(*)(::UnityEngine::ScriptableObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_CREATE_OFFSET))(A7781509742EE275);
		}

		::UnityEngine::UIElements::PanelSettings* get_panelSettings()
		{
			return ((::UnityEngine::UIElements::PanelSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_GET_PANELSETTINGS_OFFSET))(this);
		}

		::System::Void OnElementFocus(::UnityEngine::UIElements::FocusEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEPANEL_ONELEMENTFOCUS_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
