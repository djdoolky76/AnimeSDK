#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/ContextType.h"
#include "unitysdk/UnityEngine/UIElements/IMGUIContainer_GUIGlobals.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_MeasureMode.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Event; }
namespace UnityEngine { class GUILayoutUtility_LayoutCache; }
namespace UnityEngine { class ObjectGUIState; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusChangeDirection; }
namespace UnityEngine::UIElements { class MeshGenerationContext; }

#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x151B3680)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151B1C00)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOIMGUIREPAINT_OFFSET UNITYSDK_OFFSET(0x151B14B0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOMEASURE_OFFSET UNITYSDK_OFFSET(0x151B4000)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOONGUI_OFFSET UNITYSDK_OFFSET(0x151AFFF0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x151B1FE0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GETCURRENTCLIPRECT_OFFSET UNITYSDK_OFFSET(0x151B25A0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GETCURRENTTRANSFORMANDCLIP_OFFSET UNITYSDK_OFFSET(0x151B2F70)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CACHE_OFFSET UNITYSDK_OFFSET(0x151B12C0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CANGRABFOCUS_OFFSET UNITYSDK_OFFSET(0x151B43F0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CONTEXTTYPE_OFFSET UNITYSDK_OFFSET(0x151B2670)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CULLINGENABLED_OFFSET UNITYSDK_OFFSET(0x151AF8E0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_FOCUSONLYIFHASFOCUSABLECONTROLS_OFFSET UNITYSDK_OFFSET(0x151B2F60)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_GUISTATE_OFFSET UNITYSDK_OFFSET(0x151B4410)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LASTWORLDCLIP_OFFSET UNITYSDK_OFFSET(0x151B39C0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x151B2810)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDWIDTH_OFFSET UNITYSDK_OFFSET(0x151B2610)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_ONGUIHANDLER_OFFSET UNITYSDK_OFFSET(0x151B1BE0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_1_OFFSET UNITYSDK_OFFSET(0x151B3590)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_2_OFFSET UNITYSDK_OFFSET(0x151B1310)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET UNITYSDK_OFFSET(0x151AF9A0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISCONTAINERCAPTURINGTHEMOUSE_OFFSET UNITYSDK_OFFSET(0x151B3A50)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISDOCKAREAMOUSEUP_OFFSET UNITYSDK_OFFSET(0x151B2250)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISEVENTINSIDELOCALWINDOW_OFFSET UNITYSDK_OFFSET(0x151B2340)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISLOCALEVENT_OFFSET UNITYSDK_OFFSET(0x151B1E70)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_MARKDIRTYLAYOUT_OFFSET UNITYSDK_OFFSET(0x151B3FC0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ONGENERATEVISUALCONTENT_OFFSET UNITYSDK_OFFSET(0x151AF7A0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x151B3E60)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_RESTOREGLOBALS_OFFSET UNITYSDK_OFFSET(0x151B2E00)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SAVEGLOBALS_OFFSET UNITYSDK_OFFSET(0x151B2680)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SENDEVENTTOIMGUIRAW_OFFSET UNITYSDK_OFFSET(0x151B33B0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SENDEVENTTOIMGUI_OFFSET UNITYSDK_OFFSET(0x151B3140)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SETFOLDOUTDEPTHCLASS_OFFSET UNITYSDK_OFFSET(0x151B1C30)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SET_CONTEXTTYPE_OFFSET UNITYSDK_OFFSET(0x151B3670)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SET_LASTWORLDCLIP_OFFSET UNITYSDK_OFFSET(0x151B1BF0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SET_ONGUIHANDLER_OFFSET UNITYSDK_OFFSET(0x151AF8F0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_VERIFYBOUNDS_OFFSET UNITYSDK_OFFSET(0x151B39D0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0x151B36D0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151B3B80)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x151B3B70)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER__DOONGUI_B__56_0_OFFSET UNITYSDK_OFFSET(0x151AF770)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IMGUIContainer_TypeDefinitionIndex = 48479;

	class IMGUIContainer : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::UnityEngine::Event** StaticGet_s_MeasureEvent()
		{
			return (::UnityEngine::Event**)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0x2AD58, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_ussFoldoutChildDepthClassNames()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0x2AD60, 2);
		}
		static ::System::String** StaticGet_ussFoldoutChildDepthClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0x2AD68, 2);
		}
		static ::UnityEngine::Event** StaticGet_s_CurrentEvent()
		{
			return (::UnityEngine::Event**)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0x2AD70, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0x2AD78, 2);
		}
		static ::UnityEngine::Event** StaticGet_s_DefaultMeasureEvent()
		{
			return (::UnityEngine::Event**)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0x2AD80, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ImmediateCallbackMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0xCC28, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_OnGUIMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(IMGUIContainer_TypeDefinitionIndex)->GetStaticField(0xCC30, 1);
		}
		::System::Action* m_OnGUIHandler; // 0x3C8
		::UnityEngine::ObjectGUIState* m_ObjectGUIState; // 0x3D0
		::System::Boolean useOwnerObjectGUIState; // 0x3D8
		::System::Byte _padding0[0x3];
		::UnityEngine::Rect _lastWorldClip_k__BackingField; // 0x3DC
		::System::Boolean m_CullingEnabled; // 0x3EC
		::System::Boolean m_IsFocusDelegated; // 0x3ED
		::System::Boolean m_RefreshCachedLayout; // 0x3EE
		::System::Byte _padding1[0x1];
		::UnityEngine::GUILayoutUtility_LayoutCache* m_Cache; // 0x3F0
		::UnityEngine::Rect m_CachedClippingRect; // 0x3F8
		::UnityEngine::Matrix4x4 m_CachedTransform; // 0x408
		::UnityEngine::UIElements::ContextType _contextType_k__BackingField; // 0x448
		::System::Boolean lostFocus; // 0x44C
		::System::Boolean receivedFocus; // 0x44D
		::System::Byte _padding2[0x2];
		::UnityEngine::UIElements::FocusChangeDirection* focusChangeDirection; // 0x450
		::System::Boolean hasFocusableControls; // 0x458
		::System::Byte _padding3[0x3];
		::System::Int32 newKeyboardFocusControlID; // 0x45C
		::System::Boolean _focusOnlyIfHasFocusableControls_k__BackingField; // 0x460
		::System::Byte _padding4[0x3];
		::UnityEngine::UIElements::IMGUIContainer_GUIGlobals m_GUIGlobals; // 0x464

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Action* A078E57704EE1FCE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER__CTOR_1_OFFSET))(this, A078E57704EE1FCE);
		}

		::System::Void _DoOnGUI_b__56_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER__DOONGUI_B__56_0_OFFSET))(this);
		}

		::System::Void OnGenerateVisualContent(::UnityEngine::UIElements::MeshGenerationContext* B816100AEE24DBF0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ONGENERATEVISUALCONTENT_OFFSET))(this, B816100AEE24DBF0);
		}

		::System::Void set_onGUIHandler(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SET_ONGUIHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HandleIMGUIEvent(::UnityEngine::Event* E0AE31CDB5AC59D6, ::UnityEngine::Matrix4x4 E3C745D4AF9EFC9E, ::UnityEngine::Rect ED3DE9BE725B4A31, ::System::Action* A078E57704EE1FCE, ::System::Boolean E04BF38FC9DC4523)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET))(this, E0AE31CDB5AC59D6, E3C745D4AF9EFC9E, ED3DE9BE725B4A31, A078E57704EE1FCE, E04BF38FC9DC4523);
		}

		::System::Void DoIMGUIRepaint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOIMGUIREPAINT_OFFSET))(this);
		}

		::System::Void set_lastWorldClip(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SET_LASTWORLDCLIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET))(this);
		}

		::System::Void SetFoldoutDepthClass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SETFOLDOUTDEPTHCLASS_OFFSET))(this);
		}

		::System::Boolean IsLocalEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISLOCALEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_EXECUTEDEFAULTACTION_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Boolean IsDockAreaMouseUp(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISDOCKAREAMOUSEUP_OFFSET))(E69733F733EB6B08);
		}

		::System::Boolean IsEventInsideLocalWindow(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISEVENTINSIDELOCALWINDOW_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Single get_layoutMeasuredWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDWIDTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::ContextType get_contextType()
		{
			return ((::UnityEngine::UIElements::ContextType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CONTEXTTYPE_OFFSET))(this);
		}

		::System::Void DoOnGUI(::UnityEngine::Event* E69733F733EB6B08, ::UnityEngine::Matrix4x4 A6A7663D0819A508, ::UnityEngine::Rect ED3DE9BE725B4A31, ::System::Boolean BBCE78351DA85400, ::UnityEngine::Rect E0E79A44100E23D7, ::System::Action* A078E57704EE1FCE, ::System::Boolean E04BF38FC9DC4523)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect, ::System::Boolean, ::UnityEngine::Rect, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOONGUI_OFFSET))(this, E69733F733EB6B08, A6A7663D0819A508, ED3DE9BE725B4A31, BBCE78351DA85400, E0E79A44100E23D7, A078E57704EE1FCE, E04BF38FC9DC4523);
		}

		::System::Boolean get_focusOnlyIfHasFocusableControls()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_FOCUSONLYIFHASFOCUSABLECONTROLS_OFFSET))(this);
		}

		static ::System::Void GetCurrentTransformAndClip(::UnityEngine::UIElements::IMGUIContainer* B870C43B1E295F4F, ::UnityEngine::Event* E69733F733EB6B08, ::UnityEngine::Matrix4x4& FC109E6EB61D841E, ::UnityEngine::Rect& E19A0112E70F3E17)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IMGUIContainer*, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4&, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GETCURRENTTRANSFORMANDCLIP_OFFSET))(B870C43B1E295F4F, E69733F733EB6B08, FC109E6EB61D841E, E19A0112E70F3E17);
		}

		::System::Single get_layoutMeasuredHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDHEIGHT_OFFSET))(this);
		}

		::System::Boolean SendEventToIMGUI(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::System::Boolean E04BF38FC9DC4523, ::System::Boolean E9D6EE14753E6D97)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SENDEVENTTOIMGUI_OFFSET))(this, E69733F733EB6B08, E04BF38FC9DC4523, E9D6EE14753E6D97);
		}

		::System::Boolean HandleIMGUIEvent_1(::UnityEngine::Event* E0AE31CDB5AC59D6, ::System::Action* A078E57704EE1FCE, ::System::Boolean E04BF38FC9DC4523)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Event*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_1_OFFSET))(this, E0AE31CDB5AC59D6, A078E57704EE1FCE, E04BF38FC9DC4523);
		}

		::System::Void set_contextType(::UnityEngine::UIElements::ContextType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SET_CONTEXTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1(::System::Boolean E15A38254A77E4A1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_1_OFFSET))(this, E15A38254A77E4A1);
		}

		::UnityEngine::Rect get_lastWorldClip()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LASTWORLDCLIP_OFFSET))(this);
		}

		::System::Boolean VerifyBounds(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_VERIFYBOUNDS_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean SendEventToIMGUIRaw(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::System::Boolean E04BF38FC9DC4523, ::System::Boolean E9D6EE14753E6D97)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SENDEVENTTOIMGUIRAW_OFFSET))(this, E69733F733EB6B08, E04BF38FC9DC4523, E9D6EE14753E6D97);
		}

		::System::Void RestoreGlobals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_RESTOREGLOBALS_OFFSET))(this);
		}

		::UnityEngine::GUILayoutUtility_LayoutCache* get_cache()
		{
			return ((::UnityEngine::GUILayoutUtility_LayoutCache*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CACHE_OFFSET))(this);
		}

		::System::Action* get_onGUIHandler()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_ONGUIHANDLER_OFFSET))(this);
		}

		::System::Boolean IsContainerCapturingTheMouse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_ISCONTAINERCAPTURINGTHEMOUSE_OFFSET))(this);
		}

		::System::Void SaveGlobals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SAVEGLOBALS_OFFSET))(this);
		}

		::System::Boolean HandleIMGUIEvent_2(::UnityEngine::Event* E0AE31CDB5AC59D6, ::System::Boolean E04BF38FC9DC4523)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Event*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_2_OFFSET))(this, E0AE31CDB5AC59D6, E04BF38FC9DC4523);
		}

		::System::Void ProcessEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_PROCESSEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean get_cullingEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CULLINGENABLED_OFFSET))(this);
		}

		::System::Void MarkDirtyLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_MARKDIRTYLAYOUT_OFFSET))(this);
		}

		::UnityEngine::Rect GetCurrentClipRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GETCURRENTCLIPRECT_OFFSET))(this);
		}

		::UnityEngine::Vector2 DoMeasure(::System::Single B18AA8ACC61FEC14, ::UnityEngine::UIElements::VisualElement_MeasureMode F3F392E1474E04C4, ::System::Single A268DF4F373CF13C, ::UnityEngine::UIElements::VisualElement_MeasureMode F3061D40831FF240)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOMEASURE_OFFSET))(this, B18AA8ACC61FEC14, F3F392E1474E04C4, A268DF4F373CF13C, F3061D40831FF240);
		}

		::System::Boolean get_canGrabFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CANGRABFOCUS_OFFSET))(this);
		}

		::UnityEngine::ObjectGUIState* get_guiState()
		{
			return ((::UnityEngine::ObjectGUIState*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_GUISTATE_OFFSET))(this);
		}
	};
}
