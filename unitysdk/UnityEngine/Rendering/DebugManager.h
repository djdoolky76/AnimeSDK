#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugAction.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Flags.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Lazy_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::InputSystem { class InputActionMap; }
namespace UnityEngine::Rendering { class DebugActionDesc; }
namespace UnityEngine::Rendering { class DebugActionState; }
namespace UnityEngine::Rendering { class DebugManager_UIState; }
namespace UnityEngine::Rendering { class DebugUI_IContainer; }
namespace UnityEngine::Rendering { class DebugUI_Panel; }
namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::Rendering { class IDebugData; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerCanvas; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerPersistentCanvas; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerWidget; }

#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADDACTION_OFFSET UNITYSDK_OFFSET(0x14C76300)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONDISPLAYRUNTIMEUICHANGED_OFFSET UNITYSDK_OFFSET(0x14C74810)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONSETDIRTY_OFFSET UNITYSDK_OFFSET(0x14C743D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_RESETDATA_OFFSET UNITYSDK_OFFSET(0x14C73EF0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_WINDOWSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14C77C70)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_CHANGESELECTION_OFFSET UNITYSDK_OFFSET(0x14C761D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ENABLEINPUTACTIONS_OFFSET UNITYSDK_OFFSET(0x14C763E0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ENSUREPERSISTENTCANVAS_OFFSET UNITYSDK_OFFSET(0x14C748A0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_FINDPANELINDEX_OFFSET UNITYSDK_OFFSET(0x14C779D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTIONRELEASESCROLLTARGET_OFFSET UNITYSDK_OFFSET(0x14C761F0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTIONTOGGLEDEBUGMENUWITHTOUCH_OFFSET UNITYSDK_OFFSET(0x14C735E0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTION_OFFSET UNITYSDK_OFFSET(0x14C76AC0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEMSFROMCONTAINER_OFFSET UNITYSDK_OFFSET(0x14C772F0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEMS_OFFSET UNITYSDK_OFFSET(0x14C77A90)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_1_OFFSET UNITYSDK_OFFSET(0x14C73AE0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET UNITYSDK_OFFSET(0x14C73A20)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETPANEL_OFFSET UNITYSDK_OFFSET(0x14C766A0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETREQUESTEDEDITORWINDOWPANELINDEX_OFFSET UNITYSDK_OFFSET(0x14C74880)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETSTATE_OFFSET UNITYSDK_OFFSET(0x14C74260)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYEDITORUI_OFFSET UNITYSDK_OFFSET(0x14C74D30)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x14C74490)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x14C74340)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_ENABLERUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x14C73A00)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14C75370)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_ISANYDEBUGUIACTIVE_OFFSET UNITYSDK_OFFSET(0x14C74720)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_PANELS_OFFSET UNITYSDK_OFFSET(0x14C73870)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ONPANELDIRTY_OFFSET UNITYSDK_OFFSET(0x14C74C40)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_PANELINDEX_OFFSET UNITYSDK_OFFSET(0x14C769E0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REDRAWONSCREENDEBUG_OFFSET UNITYSDK_OFFSET(0x14C734D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REFRESHEDITOR_OFFSET UNITYSDK_OFFSET(0x14C73560)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERACTIONS_OFFSET UNITYSDK_OFFSET(0x14C77D30)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERDATA_OFFSET UNITYSDK_OFFSET(0x14C77910)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERINPUTS_OFFSET UNITYSDK_OFFSET(0x14C76CC0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x14C76B10)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_1_OFFSET UNITYSDK_OFFSET(0x14C73320)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET UNITYSDK_OFFSET(0x14C73120)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONDISPLAYRUNTIMEUICHANGED_OFFSET UNITYSDK_OFFSET(0x14C73570)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONSETDIRTY_OFFSET UNITYSDK_OFFSET(0x14C73810)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_RESETDATA_OFFSET UNITYSDK_OFFSET(0x14C74430)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_WINDOWSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14C73F50)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REQUESTEDITORWINDOWPANELINDEX_OFFSET UNITYSDK_OFFSET(0x14C73A10)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x14C73430)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SAMPLEACTION_OFFSET UNITYSDK_OFFSET(0x14C72F90)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SETSCROLLTARGET_OFFSET UNITYSDK_OFFSET(0x14C77870)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYEDITORUI_OFFSET UNITYSDK_OFFSET(0x14C74D50)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x14C753B0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x14C74DB0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SET_ENABLERUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x14C74B50)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEEDITORUI_OFFSET UNITYSDK_OFFSET(0x14C74B80)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEPERSISTENT_OFFSET UNITYSDK_OFFSET(0x14C754D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UNREGISTERDATA_OFFSET UNITYSDK_OFFSET(0x14C74C70)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTIONS_OFFSET UNITYSDK_OFFSET(0x14C72EC0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTION_OFFSET UNITYSDK_OFFSET(0x14C72F10)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEREADONLYCOLLECTION_OFFSET UNITYSDK_OFFSET(0x14C73940)
#define UNITYENGINE_RENDERING_DEBUGMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C76B40)
#define UNITYENGINE_RENDERING_DEBUGMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C74010)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugManager_TypeDefinitionIndex = 54122;

	class DebugManager : public ::System::Object
	{
	public:
		static ::System::Lazy_1<::UnityEngine::Rendering::DebugManager*>** StaticGet_s_Instance()
		{
			return (::System::Lazy_1<::UnityEngine::Rendering::DebugManager*>**)Il2CppClass::FromTypeDefinitionIndex(DebugManager_TypeDefinitionIndex)->GetStaticField(0x28438, 2);
		}
		static ::System::Action_2<::System::Object*, ::System::Boolean>** StaticGet_windowStateChanged()
		{
			return (::System::Action_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DebugManager_TypeDefinitionIndex)->GetStaticField(0x28440, 2);
		}
		// static const ::System::String* kEnableDebugBtn1; // 0x0
		// static const ::System::String* kEnableDebugBtn2; // 0x0
		// static const ::System::String* kDebugPreviousBtn; // 0x0
		// static const ::System::String* kDebugNextBtn; // 0x0
		// static const ::System::String* kValidateBtn; // 0x0
		// static const ::System::String* kPersistentBtn; // 0x0
		// static const ::System::String* kDPadVertical; // 0x0
		// static const ::System::String* kDPadHorizontal; // 0x0
		// static const ::System::String* kMultiplierBtn; // 0x0
		// static const ::System::String* kResetBtn; // 0x0
		// static const ::System::String* kEnableDebug; // 0x0
		::UnityEngine::Rendering::UI::DebugUIHandlerPersistentCanvas* m_RootUIPersistentCanvas; // 0x10
		::Il2CppArray<::UnityEngine::Rendering::DebugActionDesc*>* m_DebugActions; // 0x18
		::System::Action_1<::System::Boolean>* onDisplayRuntimeUIChanged; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* m_Panels; // 0x28
		::System::Action* resetData; // 0x30
		::UnityEngine::Rendering::DebugManager_UIState* runtimeUIState; // 0x38
		::System::Action* onSetDirty; // 0x40
		::UnityEngine::Rendering::UI::DebugUIHandlerCanvas* m_RootUICanvas; // 0x48
		::Il2CppArray<::UnityEngine::Rendering::DebugActionState*>* m_DebugActionStates; // 0x50
		::UnityEngine::GameObject* m_PersistentRoot; // 0x58
		::UnityEngine::Rendering::DebugManager_UIState* editorUIState; // 0x60
		::UnityEngine::InputSystem::InputActionMap* debugActionMap; // 0x68
		::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Object*>* m_ReadOnlyPanels; // 0x70
		::UnityEngine::GameObject* m_Root; // 0x78
		::System::Boolean refreshEditorRequested; // 0x80
		::System::Boolean m_EnableRuntimeUI; // 0x81
		::System::Byte _padding0[0x2];
		::System::Nullable_1<::System::Int32> m_RequestedPanelIndex; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER__CCTOR_OFFSET))();
		}

		::System::Void UpdateActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTIONS_OFFSET))(this);
		}

		::System::Void RemovePanel(::System::String* AABB707A16112D7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET))(this, AABB707A16112D7D);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_RESET_OFFSET))(this);
		}

		::System::Void RefreshEditor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REFRESHEDITOR_OFFSET))(this);
		}

		::System::Void remove_onDisplayRuntimeUIChanged(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONDISPLAYRUNTIMEUICHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetActionToggleDebugMenuWithTouch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTIONTOGGLEDEBUGMENUWITHTOUCH_OFFSET))(this);
		}

		::System::Void remove_onSetDirty(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONSETDIRTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Object*>* get_panels()
		{
			return ((::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_PANELS_OFFSET))(this);
		}

		::System::Boolean get_enableRuntimeUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_ENABLERUNTIMEUI_OFFSET))(this);
		}

		::System::Void RequestEditorWindowPanelIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REQUESTEDITORWINDOWPANELINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Rendering::DebugUI_Widget* GetItem(::System::String* B84BD3815C5C010A)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET))(this, B84BD3815C5C010A);
		}

		::System::Void add_resetData(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_RESETDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void remove_windowStateChanged(::System::Action_2<::System::Object*, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Object*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_WINDOWSTATECHANGED_OFFSET))(E195662459BB85EA);
		}

		::System::Int32 GetState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETSTATE_OFFSET))(this);
		}

		::System::Void ReDrawOnScreenDebug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REDRAWONSCREENDEBUG_OFFSET))(this);
		}

		::System::Void add_onSetDirty(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONSETDIRTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_resetData(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_RESETDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_displayPersistentRuntimeUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET))(this);
		}

		::System::Void UpdateAction(::System::Int32 BF40B10FFA203CDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTION_OFFSET))(this, BF40B10FFA203CDC);
		}

		::System::Boolean get_isAnyDebugUIActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_ISANYDEBUGUIACTIVE_OFFSET))(this);
		}

		::System::Void add_onDisplayRuntimeUIChanged(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONDISPLAYRUNTIMEUICHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Int32> GetRequestedEditorWindowPanelIndex()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETREQUESTEDEDITORWINDOWPANELINDEX_OFFSET))(this);
		}

		::System::Void UpdateReadOnlyCollection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEREADONLYCOLLECTION_OFFSET))(this);
		}

		::System::Void EnsurePersistentCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ENSUREPERSISTENTCANVAS_OFFSET))(this);
		}

		::System::Void set_enableRuntimeUI(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_SET_ENABLERUNTIMEUI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ToggleEditorUI(::System::Boolean A44F5E162AE4ED5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEEDITORUI_OFFSET))(this, A44F5E162AE4ED5B);
		}

		::System::Void OnPanelDirty(::UnityEngine::Rendering::DebugUI_Panel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Panel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ONPANELDIRTY_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void UnregisterData(::UnityEngine::Rendering::IDebugData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::IDebugData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_UNREGISTERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_displayEditorUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYEDITORUI_OFFSET))(this);
		}

		::System::Void set_displayEditorUI(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYEDITORUI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_displayRuntimeUI(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYRUNTIMEUI_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::DebugManager* get_instance()
		{
			return ((::UnityEngine::Rendering::DebugManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Void set_displayPersistentRuntimeUI(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TogglePersistent(::UnityEngine::Rendering::DebugUI_Widget* ACB456207E27378A, ::System::Nullable_1<::System::Int32> E0B02F5254883786)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEPERSISTENT_OFFSET))(this, ACB456207E27378A, E0B02F5254883786);
		}

		::System::Void ChangeSelection(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* ACB456207E27378A, ::System::Boolean B95287BA39446E4F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_CHANGESELECTION_OFFSET))(this, ACB456207E27378A, B95287BA39446E4F);
		}

		::System::Boolean GetActionReleaseScrollTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTIONRELEASESCROLLTARGET_OFFSET))(this);
		}

		::System::Void AddAction(::UnityEngine::Rendering::DebugAction B68FE63E3C4511BA, ::UnityEngine::Rendering::DebugActionDesc* A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugAction, ::UnityEngine::Rendering::DebugActionDesc*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ADDACTION_OFFSET))(this, B68FE63E3C4511BA, A647DED12DEDADCB);
		}

		::System::Void EnableInputActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ENABLEINPUTACTIONS_OFFSET))(this);
		}

		::UnityEngine::Rendering::DebugUI_Panel* GetPanel(::System::String* AABB707A16112D7D, ::System::Boolean B6B11D128BDC2976, ::System::Int32 F86D3233F448614D, ::System::Boolean EF9EA54F9333729E)
		{
			return ((::UnityEngine::Rendering::DebugUI_Panel*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETPANEL_OFFSET))(this, AABB707A16112D7D, B6B11D128BDC2976, F86D3233F448614D, EF9EA54F9333729E);
		}

		::System::Void RemovePanel_1(::UnityEngine::Rendering::DebugUI_Panel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Panel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_1_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Single GetAction(::UnityEngine::Rendering::DebugAction B68FE63E3C4511BA)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Rendering::DebugAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTION_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void RegisterRootCanvas(::UnityEngine::Rendering::UI::DebugUIHandlerCanvas* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::UI::DebugUIHandlerCanvas*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERROOTCANVAS_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Int32 PanelIndex(::System::String* AABB707A16112D7D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_PANELINDEX_OFFSET))(this, AABB707A16112D7D);
		}

		::System::Boolean get_displayRuntimeUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYRUNTIMEUI_OFFSET))(this);
		}

		::System::Void SampleAction(::System::Int32 BF40B10FFA203CDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_SAMPLEACTION_OFFSET))(this, BF40B10FFA203CDC);
		}

		::System::Void RegisterInputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERINPUTS_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetItemsFromContainer(::UnityEngine::Rendering::DebugUI_Flags A7D557BFE69CBB13, ::UnityEngine::Rendering::DebugUI_IContainer* B870C43B1E295F4F)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Flags, ::UnityEngine::Rendering::DebugUI_IContainer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEMSFROMCONTAINER_OFFSET))(this, A7D557BFE69CBB13, B870C43B1E295F4F);
		}

		::System::Void SetScrollTarget(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* ACB456207E27378A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_SETSCROLLTARGET_OFFSET))(this, ACB456207E27378A);
		}

		::System::Void RegisterData(::UnityEngine::Rendering::IDebugData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::IDebugData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Int32 FindPanelIndex(::System::String* AABB707A16112D7D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_FINDPANELINDEX_OFFSET))(this, AABB707A16112D7D);
		}

		::Il2CppArray<::System::Object*>* GetItems(::UnityEngine::Rendering::DebugUI_Flags A7D557BFE69CBB13)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Flags))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEMS_OFFSET))(this, A7D557BFE69CBB13);
		}

		static ::System::Void add_windowStateChanged(::System::Action_2<::System::Object*, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Object*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_WINDOWSTATECHANGED_OFFSET))(E195662459BB85EA);
		}

		::System::Void RegisterActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERACTIONS_OFFSET))(this);
		}

		::UnityEngine::Rendering::DebugUI_Widget* GetItem_1(::System::String* B84BD3815C5C010A, ::UnityEngine::Rendering::DebugUI_IContainer* B870C43B1E295F4F)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::DebugUI_IContainer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_1_OFFSET))(this, B84BD3815C5C010A, B870C43B1E295F4F);
		}
	};
}
