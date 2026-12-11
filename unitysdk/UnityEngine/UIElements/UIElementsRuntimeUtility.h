#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Event; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine::UIElements { class BaseRuntimePanel; }
namespace UnityEngine::UIElements { class DefaultEventSystem; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class Panel; }
namespace UnityEngine::UIElements { class PanelSettings; }
namespace UnityEngine::UIElements { class UIElementsRuntimeUtility_CreateRuntimePanelDelegate; }

#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_ADD_ONCREATEPANEL_OFFSET UNITYSDK_OFFSET(0x152FA180)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_BEGINRENDEROVERLAYS_OFFSET UNITYSDK_OFFSET(0x152F8970)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0x152FAC70)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_DISPOSERUNTIMEPANEL_OFFSET UNITYSDK_OFFSET(0x152F94F0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_ENDRENDEROVERLAYS_OFFSET UNITYSDK_OFFSET(0x152FA880)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_FINDORCREATERUNTIMEPANEL_OFFSET UNITYSDK_OFFSET(0x152F8B80)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GETSORTEDPLAYERPANELS_OFFSET UNITYSDK_OFFSET(0x152F90A0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GET_ACTIVEEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x152FA700)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GET_DEFAULTEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x152F93E0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GET_USEDEFAULTEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x152F9F30)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_MARKPOTENTIALLYEMPTY_OFFSET UNITYSDK_OFFSET(0x152FA2A0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_MULTIDISPLAYBOTTOMLEFTTOPANELPOSITION_OFFSET UNITYSDK_OFFSET(0x152FA3A0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_MULTIDISPLAYTOLOCALSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0x152FA4D0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REGISTERCACHEDPANELINTERNAL_OFFSET UNITYSDK_OFFSET(0x152F8EC0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REGISTEREVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x152FA8C0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REGISTERPLAYERLOOPCALLBACK_OFFSET UNITYSDK_OFFSET(0x152F89A0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REMOVECACHEDPANELINTERNAL_OFFSET UNITYSDK_OFFSET(0x152F8A20)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REMOVEUNUSEDPANELS_OFFSET UNITYSDK_OFFSET(0x152F9D90)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REMOVE_ONCREATEPANEL_OFFSET UNITYSDK_OFFSET(0x152FABD0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_RENDEROVERLAYSBEFOREPRIORITY_OFFSET UNITYSDK_OFFSET(0x152F9830)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REPAINTOFFSCREENPANELS_OFFSET UNITYSDK_OFFSET(0x152F9FC0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REPAINTOVERLAYPANEL_OFFSET UNITYSDK_OFFSET(0x152F9700)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SCREENBOTTOMLEFTTOPANELDELTA_OFFSET UNITYSDK_OFFSET(0x152F8B60)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SCREENBOTTOMLEFTTOPANELPOSITION_OFFSET UNITYSDK_OFFSET(0x152FA5E0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SETPANELORDERINGDIRTY_OFFSET UNITYSDK_OFFSET(0x152FA220)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SET_ACTIVEEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x152F8940)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SORTPANELS_OFFSET UNITYSDK_OFFSET(0x152F9100)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_UNREGISTEREVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x152FA730)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_UNREGISTERPLAYERLOOPCALLBACK_OFFSET UNITYSDK_OFFSET(0x152F8B40)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_UPDATERUNTIMEPANELS_OFFSET UNITYSDK_OFFSET(0x152F9A30)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x152F8640)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIElementsRuntimeUtility_TypeDefinitionIndex = 49403;

	class UIElementsRuntimeUtility : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::UIElements::BaseRuntimePanel*>** StaticGet_onCreatePanel()
		{
			return (::System::Action_1<::UnityEngine::UIElements::BaseRuntimePanel*>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x2AA70, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>** StaticGet_s_SortedRuntimePanels()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x2AA78, 2);
		}
		static ::System::String** StaticGet_s_RepaintProfilerMarkerName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x2AA80, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::PanelSettings*>** StaticGet_s_PotentiallyEmptyPanelSettings()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::PanelSettings*>**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x2AA88, 2);
		}
		static ::UnityEngine::Object** StaticGet__activeEventSystem_k__BackingField()
		{
			return (::UnityEngine::Object**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x2AA90, 2);
		}
		static ::UnityEngine::UIElements::DefaultEventSystem** StaticGet_s_DefaultEventSystem()
		{
			return (::UnityEngine::UIElements::DefaultEventSystem**)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0x2AA98, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RepaintProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0xCBF8, 1);
		}
		static ::System::Boolean* StaticGet_s_PanelOrderingDirty()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0xCC00, 1);
		}
		static ::System::Boolean* StaticGet_s_RegisteredPlayerloopCallback()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0xCC01, 1);
		}
		static ::System::Int32* StaticGet_s_ResolvedSortingIndexMax()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0xCC04, 1);
		}
		static ::System::Int32* StaticGet_currentOverlayIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIElementsRuntimeUtility_TypeDefinitionIndex)->GetStaticField(0xCC08, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Void set_activeEventSystem(::UnityEngine::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SET_ACTIVEEVENTSYSTEM_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void BeginRenderOverlays(::System::Int32 E4DEDBA8A3B6D4CF)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_BEGINRENDEROVERLAYS_OFFSET))(E4DEDBA8A3B6D4CF);
		}

		static ::System::Void RegisterPlayerloopCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REGISTERPLAYERLOOPCALLBACK_OFFSET))();
		}

		static ::System::Void RemoveCachedPanelInternal(::System::Int32 EA0E01588DCFF196)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REMOVECACHEDPANELINTERNAL_OFFSET))(EA0E01588DCFF196);
		}

		static ::UnityEngine::Vector2 ScreenBottomLeftToPanelDelta(::UnityEngine::Vector2 E31D7B77C2E4D63C)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SCREENBOTTOMLEFTTOPANELDELTA_OFFSET))(E31D7B77C2E4D63C);
		}

		static ::UnityEngine::UIElements::BaseRuntimePanel* FindOrCreateRuntimePanel(::UnityEngine::ScriptableObject* A7781509742EE275, ::UnityEngine::UIElements::UIElementsRuntimeUtility_CreateRuntimePanelDelegate* FA3789E2EBDA6A9E)
		{
			return ((::UnityEngine::UIElements::BaseRuntimePanel*(*)(::UnityEngine::ScriptableObject*, ::UnityEngine::UIElements::UIElementsRuntimeUtility_CreateRuntimePanelDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_FINDORCREATERUNTIMEPANEL_OFFSET))(A7781509742EE275, FA3789E2EBDA6A9E);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>* GetSortedPlayerPanels()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::Panel*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GETSORTEDPLAYERPANELS_OFFSET))();
		}

		static ::UnityEngine::UIElements::DefaultEventSystem* get_defaultEventSystem()
		{
			return ((::UnityEngine::UIElements::DefaultEventSystem*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GET_DEFAULTEVENTSYSTEM_OFFSET))();
		}

		static ::System::Void SortPanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SORTPANELS_OFFSET))();
		}

		static ::System::Void DisposeRuntimePanel(::UnityEngine::ScriptableObject* A7781509742EE275)
		{
			return ((::System::Void(*)(::UnityEngine::ScriptableObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_DISPOSERUNTIMEPANEL_OFFSET))(A7781509742EE275);
		}

		static ::System::Void RepaintOverlayPanel(::UnityEngine::UIElements::BaseRuntimePanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::BaseRuntimePanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REPAINTOVERLAYPANEL_OFFSET))(F67408ECACB668A2);
		}

		static ::System::Void RenderOverlaysBeforePriority(::System::Int32 E4DEDBA8A3B6D4CF, ::System::Single F8AF01E9F580CE7D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_RENDEROVERLAYSBEFOREPRIORITY_OFFSET))(E4DEDBA8A3B6D4CF, F8AF01E9F580CE7D);
		}

		static ::System::Void UpdateRuntimePanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_UPDATERUNTIMEPANELS_OFFSET))();
		}

		static ::System::Void RepaintOffscreenPanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REPAINTOFFSCREENPANELS_OFFSET))();
		}

		static ::System::Void add_onCreatePanel(::System::Action_1<::UnityEngine::UIElements::BaseRuntimePanel*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::UnityEngine::UIElements::BaseRuntimePanel*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_ADD_ONCREATEPANEL_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetPanelOrderingDirty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SETPANELORDERINGDIRTY_OFFSET))();
		}

		static ::System::Void RegisterCachedPanelInternal(::System::Int32 EA0E01588DCFF196, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REGISTERCACHEDPANELINTERNAL_OFFSET))(EA0E01588DCFF196, F67408ECACB668A2);
		}

		static ::System::Void RemoveUnusedPanels()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REMOVEUNUSEDPANELS_OFFSET))();
		}

		static ::System::Void MarkPotentiallyEmpty(::UnityEngine::UIElements::PanelSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::PanelSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_MARKPOTENTIALLYEMPTY_OFFSET))(A2EE92131F221271);
		}

		static ::UnityEngine::Vector2 MultiDisplayBottomLeftToPanelPosition(::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Nullable_1<::System::Int32>& B7BD0B545715B2B9)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Nullable_1<::System::Int32>&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_MULTIDISPLAYBOTTOMLEFTTOPANELPOSITION_OFFSET))(E9B0D312D0999C8E, B7BD0B545715B2B9);
		}

		static ::System::Void UnregisterPlayerloopCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_UNREGISTERPLAYERLOOPCALLBACK_OFFSET))();
		}

		static ::UnityEngine::Object* get_activeEventSystem()
		{
			return ((::UnityEngine::Object*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GET_ACTIVEEVENTSYSTEM_OFFSET))();
		}

		static ::UnityEngine::Vector2 ScreenBottomLeftToPanelPosition(::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Int32 B7BD0B545715B2B9)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_SCREENBOTTOMLEFTTOPANELPOSITION_OFFSET))(E9B0D312D0999C8E, B7BD0B545715B2B9);
		}

		static ::System::Void UnregisterEventSystem(::UnityEngine::Object* A2E4C36B3BF870BA)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_UNREGISTEREVENTSYSTEM_OFFSET))(A2E4C36B3BF870BA);
		}

		static ::System::Void EndRenderOverlays(::System::Int32 E4DEDBA8A3B6D4CF)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_ENDRENDEROVERLAYS_OFFSET))(E4DEDBA8A3B6D4CF);
		}

		static ::System::Void RegisterEventSystem(::UnityEngine::Object* A2E4C36B3BF870BA)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REGISTEREVENTSYSTEM_OFFSET))(A2E4C36B3BF870BA);
		}

		static ::UnityEngine::Vector2 MultiDisplayToLocalScreenPosition(::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Nullable_1<::System::Int32>& B7BD0B545715B2B9)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Nullable_1<::System::Int32>&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_MULTIDISPLAYTOLOCALSCREENPOSITION_OFFSET))(E9B0D312D0999C8E, B7BD0B545715B2B9);
		}

		static ::System::Void remove_onCreatePanel(::System::Action_1<::UnityEngine::UIElements::BaseRuntimePanel*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::UnityEngine::UIElements::BaseRuntimePanel*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REMOVE_ONCREATEPANEL_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_useDefaultEventSystem()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_GET_USEDEFAULTEVENTSYSTEM_OFFSET))();
		}

		static ::UnityEngine::UIElements::EventBase* CreateEvent(::UnityEngine::Event* EECE73D0B3087B66)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CREATEEVENT_OFFSET))(EECE73D0B3087B66);
		}
	};
}
