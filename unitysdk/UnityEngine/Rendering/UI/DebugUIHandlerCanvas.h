#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class DebugUI_IContainer; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerPanel; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerWidget; }
namespace UnityEngine::Rendering::UI { class DebugUIPrefabBundle; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_OFFSET UNITYSDK_OFFSET(0x14D13750)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATESELECTION_OFFSET UNITYSDK_OFFSET(0x14D142E0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTIONVALUE_OFFSET UNITYSDK_OFFSET(0x14D14380)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTION_OFFSET UNITYSDK_OFFSET(0x14D14760)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_GETWIDGETFROMPATH_OFFSET UNITYSDK_OFFSET(0x14D14AD0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x14D13C80)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14D13A40)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_REBUILD_OFFSET UNITYSDK_OFFSET(0x14D126C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_REQUESTHIERARCHYRESET_OFFSET UNITYSDK_OFFSET(0x14D13A30)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_RESETALLHIERARCHY_OFFSET UNITYSDK_OFFSET(0x14D14DD0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTNEXTITEM_OFFSET UNITYSDK_OFFSET(0x14D14500)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTNEXTPANEL_OFFSET UNITYSDK_OFFSET(0x14CF50D0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTPREVIOUSITEM_OFFSET UNITYSDK_OFFSET(0x14D14630)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTPREVIOUSPANEL_OFFSET UNITYSDK_OFFSET(0x14CF5180)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SETSCROLLTARGET_OFFSET UNITYSDK_OFFSET(0x14D14960)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_TRAVERSE_OFFSET UNITYSDK_OFFSET(0x14D13090)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_UPDATE_OFFSET UNITYSDK_OFFSET(0x14D14C10)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D13C60)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerCanvas_TypeDefinitionIndex = 54620;

	class DebugUIHandlerCanvas : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 m_DebugTreeState; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::Transform*>* m_PrefabsMap; // 0x28
		::UnityEngine::Transform* panelPrefab; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::UI::DebugUIPrefabBundle*>* prefabs; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::UI::DebugUIHandlerPanel*>* m_UIPanels; // 0x40
		::System::Int32 m_SelectedPanel; // 0x48
		::System::Byte _padding1[0x4];
		::UnityEngine::Rendering::UI::DebugUIHandlerWidget* m_SelectedWidget; // 0x50
		::System::String* m_CurrentQueryPath; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS__CTOR_OFFSET))(this);
		}

		::System::Void Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_REBUILD_OFFSET))(this);
		}

		::System::Void RequestHierarchyReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_REQUESTHIERARCHYRESET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ONENABLE_OFFSET))(this);
		}

		::System::Void HandleInput()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_HANDLEINPUT_OFFSET))(this);
		}

		::System::Void ActivatePanel(::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* BD367EAE31133FB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_OFFSET))(this, A49D34EC4D431153, BD367EAE31133FB9);
		}

		::System::Void ActivateSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATESELECTION_OFFSET))(this);
		}

		::System::Void SelectNextItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTNEXTITEM_OFFSET))(this);
		}

		::System::Void SelectPreviousItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTPREVIOUSITEM_OFFSET))(this);
		}

		::System::Void SetScrollTarget(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SETSCROLLTARGET_OFFSET))(this, ACB456207E27378A);
		}

		::UnityEngine::Rendering::UI::DebugUIHandlerWidget* GetWidgetFromPath(::System::String* B84BD3815C5C010A)
		{
			return ((::UnityEngine::Rendering::UI::DebugUIHandlerWidget*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_GETWIDGETFROMPATH_OFFSET))(this, B84BD3815C5C010A);
		}

		::System::Void Traverse(::UnityEngine::Rendering::DebugUI_IContainer* B870C43B1E295F4F, ::UnityEngine::Transform* A6A7663D0819A508, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* B4591439D0555D10, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*& B4105953BC854274)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_IContainer*, ::UnityEngine::Transform*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_TRAVERSE_OFFSET))(this, B870C43B1E295F4F, A6A7663D0819A508, B4591439D0555D10, B4105953BC854274);
		}

		::System::Void SelectPreviousPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTPREVIOUSPANEL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_UPDATE_OFFSET))(this);
		}

		::System::Void ChangeSelectionValue(::System::Single F87E3925BAA1C372)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTIONVALUE_OFFSET))(this, F87E3925BAA1C372);
		}

		::System::Void ChangeSelection(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* ACB456207E27378A, ::System::Boolean B95287BA39446E4F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTION_OFFSET))(this, ACB456207E27378A, B95287BA39446E4F);
		}

		::System::Void ResetAllHierarchy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_RESETALLHIERARCHY_OFFSET))(this);
		}

		::System::Void SelectNextPanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTNEXTPANEL_OFFSET))(this);
		}
	};
}
