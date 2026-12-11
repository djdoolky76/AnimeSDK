#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Rendering { class DebugUI_Panel; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerCanvas; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerWidget; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class Text; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETFIRSTITEM_OFFSET UNITYSDK_OFFSET(0x14CF4FD0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETPANEL_OFFSET UNITYSDK_OFFSET(0x14CF53C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETYPOSINSCROLL_OFFSET UNITYSDK_OFFSET(0x14CF51D0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14CF4E30)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_ONSCROLLBARCLICKED_OFFSET UNITYSDK_OFFSET(0x14CF5800)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_RESETDEBUGMANAGER_OFFSET UNITYSDK_OFFSET(0x14CF53D0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SELECTNEXTITEM_OFFSET UNITYSDK_OFFSET(0x14CF5080)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SELECTPREVIOUSITEM_OFFSET UNITYSDK_OFFSET(0x14CF5120)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SETPANEL_OFFSET UNITYSDK_OFFSET(0x14CF5040)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SETSCROLLTARGET_OFFSET UNITYSDK_OFFSET(0x14CF57F0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_UPDATESCROLL_OFFSET UNITYSDK_OFFSET(0x14CF5430)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF57D0)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerPanel_TypeDefinitionIndex = 54467;

	class DebugUIHandlerPanel : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Text* nameLabel; // 0x20
		::UnityEngine::UI::ScrollRect* scrollRect; // 0x28
		::UnityEngine::RectTransform* viewport; // 0x30
		::UnityEngine::Rendering::UI::DebugUIHandlerCanvas* Canvas; // 0x38
		::UnityEngine::RectTransform* m_ScrollTransform; // 0x40
		::UnityEngine::RectTransform* m_ContentTransform; // 0x48
		::UnityEngine::RectTransform* m_MaskTransform; // 0x50
		::UnityEngine::Rendering::UI::DebugUIHandlerWidget* m_ScrollTarget; // 0x58
		::UnityEngine::Rendering::DebugUI_Panel* m_Panel; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::Rendering::UI::DebugUIHandlerWidget* GetFirstItem()
		{
			return ((::UnityEngine::Rendering::UI::DebugUIHandlerWidget*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETFIRSTITEM_OFFSET))(this);
		}

		::System::Void SetPanel(::UnityEngine::Rendering::DebugUI_Panel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Panel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SETPANEL_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void SelectNextItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SELECTNEXTITEM_OFFSET))(this);
		}

		::System::Void SelectPreviousItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SELECTPREVIOUSITEM_OFFSET))(this);
		}

		::System::Single GetYPosInScroll(::UnityEngine::RectTransform* A729875DF9D84702)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETYPOSINSCROLL_OFFSET))(this, A729875DF9D84702);
		}

		::UnityEngine::Rendering::DebugUI_Panel* GetPanel()
		{
			return ((::UnityEngine::Rendering::DebugUI_Panel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETPANEL_OFFSET))(this);
		}

		::System::Void ResetDebugManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_RESETDEBUGMANAGER_OFFSET))(this);
		}

		::System::Void UpdateScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_UPDATESCROLL_OFFSET))(this);
		}

		::System::Void SetScrollTarget(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SETSCROLLTARGET_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void OnScrollbarClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_ONSCROLLBARCLICKED_OFFSET))(this);
		}
	};
}
