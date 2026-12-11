#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DispatchMode.h"
#include "unitysdk/UnityEngine/UIElements/HierarchyChangeType.h"
#include "unitysdk/UnityEngine/UIElements/PanelClearSettings.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::UIElements { class ContextualMenuManager; }
namespace UnityEngine::UIElements { class ElementUnderPointer; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class HierarchyEvent; }
namespace UnityEngine::UIElements { class ICursorManager; }
namespace UnityEngine::UIElements { class IGroupBoxOption; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class RepaintData; }
namespace UnityEngine::UIElements { class UIElementsBridge; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::Yoga { class YogaConfig; }

#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_ATLASCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6390)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_HIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x152E5680)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_PANELDISPOSED_OFFSET UNITYSDK_OFFSET(0x152E6590)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_STANDARDSHADERCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6460)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_STANDARDWORLDSPACESHADERCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6330)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_CLEARCACHEDELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x152E66E0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_COMMITELEMENTUNDERPOINTERS_OFFSET UNITYSDK_OFFSET(0x152E5810)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x152E6830)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x152E60B0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GETTOPELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x152E6740)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_CLEARSETTINGS_OFFSET UNITYSDK_OFFSET(0x152E5920)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_CONTEXTUALMENUMANAGER_OFFSET UNITYSDK_OFFSET(0x152E6640)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_CURSORMANAGER_OFFSET UNITYSDK_OFFSET(0x152E6710)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152E6980)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DURINGLAYOUTPHASE_OFFSET UNITYSDK_OFFSET(0x152E5E40)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_REFERENCESPRITEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x152E5E30)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_REPAINTDATA_OFFSET UNITYSDK_OFFSET(0x152E5910)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_SCALEDPIXELSPERPOINT_OFFSET UNITYSDK_OFFSET(0x152D2110)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x152E5970)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_STANDARDWORLDSPACESHADER_OFFSET UNITYSDK_OFFSET(0x152E6320)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_UIELEMENTSBRIDGE_OFFSET UNITYSDK_OFFSET(0x152E64C0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEATLASCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6720)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x152E6790)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6620)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEUPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x152E6300)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_RECOMPUTETOPELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x152E5E50)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_ATLASCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6530)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_HIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6030)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_PANELDISPOSED_OFFSET UNITYSDK_OFFSET(0x152E6650)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_STANDARDSHADERCHANGED_OFFSET UNITYSDK_OFFSET(0x152E6400)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_STANDARDWORLDSPACESHADERCHANGED_OFFSET UNITYSDK_OFFSET(0x152E67C0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SENDEVENT_OFFSET UNITYSDK_OFFSET(0x152E5870)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_CLEARSETTINGS_OFFSET UNITYSDK_OFFSET(0x152E5960)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_CONTEXTUALMENUMANAGER_OFFSET UNITYSDK_OFFSET(0x152E5980)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_CURSORMANAGER_OFFSET UNITYSDK_OFFSET(0x152E5950)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152E6970)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_DURINGLAYOUTPHASE_OFFSET UNITYSDK_OFFSET(0x152E5940)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_PIXELSPERPOINT_OFFSET UNITYSDK_OFFSET(0x152E6860)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_REFERENCESPRITEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x152E63F0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_REPAINTDATA_OFFSET UNITYSDK_OFFSET(0x152E6820)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x152E5570)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONADDED_OFFSET UNITYSDK_OFFSET(0x152E5900)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONREMOVED_OFFSET UNITYSDK_OFFSET(0x152E67B0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UPDATEELEMENTUNDERPOINTERS_OFFSET UNITYSDK_OFFSET(0x152E5990)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x152E5700)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x152E5CE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVisualElementPanel_TypeDefinitionIndex = 49318;

	class BaseVisualElementPanel : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>* panelDisposed; // 0x10
		::UnityEngine::UIElements::UIElementsBridge* m_UIElementsBridge; // 0x18
		::System::Single m_Scale; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Yoga::YogaConfig* yogaConfig; // 0x28
		::System::Single m_PixelsPerPoint; // 0x30
		::System::Single _referenceSpritePixelsPerUnit_k__BackingField; // 0x34
		::UnityEngine::UIElements::PanelClearSettings _clearSettings_k__BackingField; // 0x38
		::System::Boolean _duringLayoutPhase_k__BackingField; // 0x4C
		::System::Byte _padding1[0x3];
		::UnityEngine::UIElements::RepaintData* _repaintData_k__BackingField; // 0x50
		::UnityEngine::UIElements::ICursorManager* _cursorManager_k__BackingField; // 0x58
		::UnityEngine::UIElements::ContextualMenuManager* _contextualMenuManager_k__BackingField; // 0x60
		::System::Boolean _disposed_k__BackingField; // 0x68
		::System::Byte _padding2[0x7];
		::UnityEngine::UIElements::ElementUnderPointer* m_TopElementUnderPointers; // 0x70
		::System::Action* standardShaderChanged; // 0x78
		::System::Action* standardWorldSpaceShaderChanged; // 0x80
		::System::Action* atlasChanged; // 0x88
		::System::Action_1<::UnityEngine::Material*>* updateMaterial; // 0x90
		::UnityEngine::UIElements::HierarchyEvent* hierarchyChanged; // 0x98
		::System::Action_1<::UnityEngine::UIElements::IPanel*>* beforeUpdate; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL__CTOR_OFFSET))(this);
		}

		::System::Void set_scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_hierarchyChanged(::UnityEngine::UIElements::HierarchyEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::HierarchyEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_HIERARCHYCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UPDATE_OFFSET))(this);
		}

		::System::Void CommitElementUnderPointers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_COMMITELEMENTUNDERPOINTERS_OFFSET))(this);
		}

		::System::Void SendEvent(::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SENDEVENT_OFFSET))(this, E0AE31CDB5AC59D6, F6B8B0BF48D233A7);
		}

		::System::Void UnityEngine_UIElements_IGroupBox_OnOptionAdded(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONADDED_OFFSET))(this, A2BA30312AD26BE7);
		}

		::UnityEngine::UIElements::RepaintData* get_repaintData()
		{
			return ((::UnityEngine::UIElements::RepaintData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_REPAINTDATA_OFFSET))(this);
		}

		::UnityEngine::UIElements::PanelClearSettings get_clearSettings()
		{
			return ((::UnityEngine::UIElements::PanelClearSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_CLEARSETTINGS_OFFSET))(this);
		}

		::System::Void set_duringLayoutPhase(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_DURINGLAYOUTPHASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_cursorManager(::UnityEngine::UIElements::ICursorManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ICursorManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_CURSORMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_clearSettings(::UnityEngine::UIElements::PanelClearSettings E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PanelClearSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_CLEARSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_contextualMenuManager(::UnityEngine::UIElements::ContextualMenuManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextualMenuManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_CONTEXTUALMENUMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateElementUnderPointers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UPDATEELEMENTUNDERPOINTERS_OFFSET))(this);
		}

		::System::Single get_referenceSpritePixelsPerUnit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_REFERENCESPRITEPIXELSPERUNIT_OFFSET))(this);
		}

		::System::Boolean get_duringLayoutPhase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DURINGLAYOUTPHASE_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* RecomputeTopElementUnderPointer(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::Vector2 B6707E8BC4A1F2F6, ::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_RECOMPUTETOPELEMENTUNDERPOINTER_OFFSET))(this, F8D25C26F55D96DB, B6707E8BC4A1F2F6, E8F8E74323FB9A1E);
		}

		::System::Void remove_hierarchyChanged(::UnityEngine::UIElements::HierarchyEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::HierarchyEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_HIERARCHYCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void InvokeUpdateMaterial(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEUPDATEMATERIAL_OFFSET))(this, F1CD1F88EA7405C7);
		}

		::UnityEngine::Shader* get_standardWorldSpaceShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_STANDARDWORLDSPACESHADER_OFFSET))(this);
		}

		::System::Void add_standardWorldSpaceShaderChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_STANDARDWORLDSPACESHADERCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_atlasChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_ATLASCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_referenceSpritePixelsPerUnit(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_REFERENCESPRITEPIXELSPERUNIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_standardShaderChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_STANDARDSHADERCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_standardShaderChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_STANDARDSHADERCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::UIElementsBridge* get_uiElementsBridge()
		{
			return ((::UnityEngine::UIElements::UIElementsBridge*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_UIELEMENTSBRIDGE_OFFSET))(this);
		}

		::System::Single get_scaledPixelsPerPoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_SCALEDPIXELSPERPOINT_OFFSET))(this);
		}

		::System::Void remove_atlasChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_ATLASCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_panelDisposed(::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_ADD_PANELDISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InvokeHierarchyChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::HierarchyChangeType E11A22369C79CFB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::HierarchyChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEHIERARCHYCHANGED_OFFSET))(this, F0C4ECA279DECEFD, E11A22369C79CFB4);
		}

		::UnityEngine::UIElements::ContextualMenuManager* get_contextualMenuManager()
		{
			return ((::UnityEngine::UIElements::ContextualMenuManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_CONTEXTUALMENUMANAGER_OFFSET))(this);
		}

		::System::Void remove_panelDisposed(::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::BaseVisualElementPanel*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_PANELDISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearCachedElementUnderPointer(::System::Int32 F8D25C26F55D96DB, ::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_CLEARCACHEDELEMENTUNDERPOINTER_OFFSET))(this, F8D25C26F55D96DB, E8F8E74323FB9A1E);
		}

		::UnityEngine::UIElements::ICursorManager* get_cursorManager()
		{
			return ((::UnityEngine::UIElements::ICursorManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_CURSORMANAGER_OFFSET))(this);
		}

		::System::Void InvokeAtlasChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEATLASCHANGED_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GETTOPELEMENTUNDERPOINTER_OFFSET))(this, F8D25C26F55D96DB);
		}

		::System::Void InvokeBeforeUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_INVOKEBEFOREUPDATE_OFFSET))(this);
		}

		::System::Void UnityEngine_UIElements_IGroupBox_OnOptionRemoved(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONREMOVED_OFFSET))(this, A2BA30312AD26BE7);
		}

		::System::Void remove_standardWorldSpaceShaderChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_REMOVE_STANDARDWORLDSPACESHADERCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_repaintData(::UnityEngine::UIElements::RepaintData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::RepaintData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_REPAINTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_1_OFFSET))(this);
		}

		::System::Void set_pixelsPerPoint(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_PIXELSPERPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DISPOSED_OFFSET))(this);
		}
	};
}
