#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualElementPanel.h"
#include "unitysdk/UnityEngine/UIElements/ContextType.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"
#include "unitysdk/UnityEngine/UIElements/VisualTreeUpdatePhase.h"
#include "unitysdk/UnityEngine/EventInterests.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Event; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::UIElements { class AtlasBase; }
namespace UnityEngine::UIElements { class EventDispatcher; }
namespace UnityEngine::UIElements { class FocusController; }
namespace UnityEngine::UIElements { class GetViewDataDictionary; }
namespace UnityEngine::UIElements { class IMGUIContainer; }
namespace UnityEngine::UIElements { class IScheduler; }
namespace UnityEngine::UIElements { class IStylePropertyAnimationSystem; }
namespace UnityEngine::UIElements { class IVisualTreeUpdater; }
namespace UnityEngine::UIElements { class LoadResourceFunction; }
namespace UnityEngine::UIElements { class SavePersistentViewData; }
namespace UnityEngine::UIElements { class TimeMsFunction; }
namespace UnityEngine::UIElements { class TimerEventScheduler; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualTreeUpdater; }

#define UNITYENGINE_UIELEMENTS_PANEL_APPLYSTYLES_OFFSET UNITYSDK_OFFSET(0x15333EF0)
#define UNITYENGINE_UIELEMENTS_PANEL_BLUR_OFFSET UNITYSDK_OFFSET(0x15334BB0)
#define UNITYENGINE_UIELEMENTS_PANEL_CREATEMARKERS_OFFSET UNITYSDK_OFFSET(0x15333C00)
#define UNITYENGINE_UIELEMENTS_PANEL_DEFAULTTIMESINCESTARTUPMS_OFFSET UNITYSDK_OFFSET(0x15334E60)
#define UNITYENGINE_UIELEMENTS_PANEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153339F0)
#define UNITYENGINE_UIELEMENTS_PANEL_FOCUS_OFFSET UNITYSDK_OFFSET(0x153351C0)
#define UNITYENGINE_UIELEMENTS_PANEL_GETUPDATER_OFFSET UNITYSDK_OFFSET(0x15334E00)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x15334930)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_CONTEXTTYPE_OFFSET UNITYSDK_OFFSET(0x15334BA0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_DISPATCHER_OFFSET UNITYSDK_OFFSET(0x153351D0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_FOCUSCONTROLLER_OFFSET UNITYSDK_OFFSET(0x153348E0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_GETVIEWDATADICTIONARY_OFFSET UNITYSDK_OFFSET(0x15334C60)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_HIERARCHYVERSION_OFFSET UNITYSDK_OFFSET(0x15334B90)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUICONTAINERSCOUNT_OFFSET UNITYSDK_OFFSET(0x15333A50)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUIEVENTINTERESTS_OFFSET UNITYSDK_OFFSET(0x15334DE0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_LOADRESOURCEFUNC_OFFSET UNITYSDK_OFFSET(0x15333A60)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0x15333AC0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_OWNEROBJECT_OFFSET UNITYSDK_OFFSET(0x15335290)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_ROOTIMGUICONTAINER_OFFSET UNITYSDK_OFFSET(0x15334920)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_SAVEVIEWDATA_OFFSET UNITYSDK_OFFSET(0x15333AA0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x15333AE0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_STANDARDSHADER_OFFSET UNITYSDK_OFFSET(0x15335280)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_STYLEANIMATIONSYSTEM_OFFSET UNITYSDK_OFFSET(0x153351B0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_TIMEREVENTSCHEDULER_OFFSET UNITYSDK_OFFSET(0x15333B40)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_TIMESINCESTARTUP_OFFSET UNITYSDK_OFFSET(0x153352C0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x15335230)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_VISUALTREE_OFFSET UNITYSDK_OFFSET(0x153352B0)
#define UNITYENGINE_UIELEMENTS_PANEL_LOADRESOURCE_OFFSET UNITYSDK_OFFSET(0x15334C70)
#define UNITYENGINE_UIELEMENTS_PANEL_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x15335240)
#define UNITYENGINE_UIELEMENTS_PANEL_PERFORMPICK_OFFSET UNITYSDK_OFFSET(0x15334500)
#define UNITYENGINE_UIELEMENTS_PANEL_PICKALL_1_OFFSET UNITYSDK_OFFSET(0x15335300)
#define UNITYENGINE_UIELEMENTS_PANEL_PICKALL_OFFSET UNITYSDK_OFFSET(0x15334B10)
#define UNITYENGINE_UIELEMENTS_PANEL_PICK_OFFSET UNITYSDK_OFFSET(0x15334940)
#define UNITYENGINE_UIELEMENTS_PANEL_REPAINT_OFFSET UNITYSDK_OFFSET(0x15334E80)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_ATLAS_OFFSET UNITYSDK_OFFSET(0x15333E60)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_CONTEXTTYPE_OFFSET UNITYSDK_OFFSET(0x153344F0)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_DISPATCHER_OFFSET UNITYSDK_OFFSET(0x153352A0)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_FOCUSCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15333AB0)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_IMGUICONTAINERSCOUNT_OFFSET UNITYSDK_OFFSET(0x15333AD0)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_IMGUIEVENTINTERESTS_OFFSET UNITYSDK_OFFSET(0x15335210)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_NAME_OFFSET UNITYSDK_OFFSET(0x15333BF0)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_OWNEROBJECT_OFFSET UNITYSDK_OFFSET(0x15335490)
#define UNITYENGINE_UIELEMENTS_PANEL_SET_STYLEANIMATIONSYSTEM_OFFSET UNITYSDK_OFFSET(0x15333DB0)
#define UNITYENGINE_UIELEMENTS_PANEL_TIMESINCESTARTUPMS_OFFSET UNITYSDK_OFFSET(0x15331C60)
#define UNITYENGINE_UIELEMENTS_PANEL_UPDATEANIMATIONS_OFFSET UNITYSDK_OFFSET(0x153351E0)
#define UNITYENGINE_UIELEMENTS_PANEL_UPDATEBINDINGS_OFFSET UNITYSDK_OFFSET(0x153344C0)
#define UNITYENGINE_UIELEMENTS_PANEL_UPDATEFORREPAINT_OFFSET UNITYSDK_OFFSET(0x15335110)
#define UNITYENGINE_UIELEMENTS_PANEL_VALIDATEFOCUS_OFFSET UNITYSDK_OFFSET(0x153353F0)
#define UNITYENGINE_UIELEMENTS_PANEL_VALIDATELAYOUT_OFFSET UNITYSDK_OFFSET(0x15334BE0)
#define UNITYENGINE_UIELEMENTS_PANEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15333BA0)
#define UNITYENGINE_UIELEMENTS_PANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15333F20)
#define UNITYENGINE_UIELEMENTS_PANEL__PICK_G__PIXELOF_101_0_OFFSET UNITYSDK_OFFSET(0x153348F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Panel_TypeDefinitionIndex = 49532;

	class Panel : public ::UnityEngine::UIElements::BaseVisualElementPanel
	{
	public:
		static ::System::Action_1<::UnityEngine::UIElements::Panel*>** StaticGet_beforeAnyRepaint()
		{
			return (::System::Action_1<::UnityEngine::UIElements::Panel*>**)Il2CppClass::FromTypeDefinitionIndex(Panel_TypeDefinitionIndex)->GetStaticField(0x2BBB0, 2);
		}
		static ::UnityEngine::UIElements::LoadResourceFunction** StaticGet__loadResourceFunc_k__BackingField()
		{
			return (::UnityEngine::UIElements::LoadResourceFunction**)Il2CppClass::FromTypeDefinitionIndex(Panel_TypeDefinitionIndex)->GetStaticField(0x2BBB8, 2);
		}
		static ::UnityEngine::UIElements::TimeMsFunction** StaticGet__TimeSinceStartup_k__BackingField()
		{
			return (::UnityEngine::UIElements::TimeMsFunction**)Il2CppClass::FromTypeDefinitionIndex(Panel_TypeDefinitionIndex)->GetStaticField(0x2BBC0, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerPickAll()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(Panel_TypeDefinitionIndex)->GetStaticField(0xCFB8, 1);
		}
		::UnityEngine::UIElements::VisualElement* m_RootContainer; // 0xA8
		::UnityEngine::UIElements::VisualTreeUpdater* m_VisualTreeUpdater; // 0xB0
		::UnityEngine::UIElements::IStylePropertyAnimationSystem* m_StylePropertyAnimationSystem; // 0xB8
		::System::String* m_PanelName; // 0xC0
		::System::UInt32 m_Version; // 0xC8
		::System::UInt32 m_RepaintVersion; // 0xCC
		::System::UInt32 m_HierarchyVersion; // 0xD0
		::System::Byte _padding0[0x4];
		::Unity::Profiling::ProfilerMarker m_MarkerBeforeUpdate; // 0xD8
		::Unity::Profiling::ProfilerMarker m_MarkerUpdate; // 0xE0
		::Unity::Profiling::ProfilerMarker m_MarkerLayout; // 0xE8
		::Unity::Profiling::ProfilerMarker m_MarkerBindings; // 0xF0
		::Unity::Profiling::ProfilerMarker m_MarkerAnimations; // 0xF8
		::UnityEngine::UIElements::EventDispatcher* _dispatcher_k__BackingField; // 0x100
		::UnityEngine::UIElements::TimerEventScheduler* m_Scheduler; // 0x108
		::UnityEngine::ScriptableObject* _ownerObject_k__BackingField; // 0x110
		::UnityEngine::UIElements::ContextType _contextType_k__BackingField; // 0x118
		::System::Byte _padding1[0x4];
		::UnityEngine::UIElements::SavePersistentViewData* _saveViewData_k__BackingField; // 0x120
		::UnityEngine::UIElements::GetViewDataDictionary* _getViewDataDictionary_k__BackingField; // 0x128
		::UnityEngine::UIElements::FocusController* _focusController_k__BackingField; // 0x130
		::UnityEngine::EventInterests _IMGUIEventInterests_k__BackingField; // 0x138
		::System::Boolean m_JustReceivedFocus; // 0x13B
		::System::Int32 _IMGUIContainersCount_k__BackingField; // 0x13C
		::UnityEngine::UIElements::IMGUIContainer* _rootIMGUIContainer_k__BackingField; // 0x140
		::UnityEngine::Shader* m_StandardShader; // 0x148
		::UnityEngine::UIElements::AtlasBase* m_Atlas; // 0x150
		::System::Boolean m_ValidatingLayout; // 0x158

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::ScriptableObject* A7781509742EE275, ::UnityEngine::UIElements::ContextType BA96515EFB9C5D6B, ::UnityEngine::UIElements::EventDispatcher* AEE07921576ED009)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ScriptableObject*, ::UnityEngine::UIElements::ContextType, ::UnityEngine::UIElements::EventDispatcher*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL__CTOR_OFFSET))(this, A7781509742EE275, BA96515EFB9C5D6B, AEE07921576ED009);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Int32 get_IMGUIContainersCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUICONTAINERSCOUNT_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::LoadResourceFunction* get_loadResourceFunc()
		{
			return ((::UnityEngine::UIElements::LoadResourceFunction*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_LOADRESOURCEFUNC_OFFSET))();
		}

		::UnityEngine::UIElements::SavePersistentViewData* get_saveViewData()
		{
			return ((::UnityEngine::UIElements::SavePersistentViewData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_SAVEVIEWDATA_OFFSET))(this);
		}

		::System::Void set_focusController(::UnityEngine::UIElements::FocusController* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusController*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_FOCUSCONTROLLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_NAME_OFFSET))(this);
		}

		::System::Void set_IMGUIContainersCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_IMGUICONTAINERSCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::IScheduler* get_scheduler()
		{
			return ((::UnityEngine::UIElements::IScheduler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_SCHEDULER_OFFSET))(this);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_styleAnimationSystem(::UnityEngine::UIElements::IStylePropertyAnimationSystem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IStylePropertyAnimationSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_STYLEANIMATIONSYSTEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_atlas(::UnityEngine::UIElements::AtlasBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AtlasBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_ATLAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyStyles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_APPLYSTYLES_OFFSET))(this);
		}

		::System::Void UpdateBindings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_UPDATEBINDINGS_OFFSET))(this);
		}

		::System::Void set_contextType(::UnityEngine::UIElements::ContextType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_CONTEXTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::VisualElement* PerformPick(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7, ::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* A010AC9559FC254B, ::System::Boolean A637ECFEA4871D18)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_PERFORMPICK_OFFSET))(BC540AF61DCC47B7, F9EF1CDB5AE4F0DF, A010AC9559FC254B, A637ECFEA4871D18);
		}

		::UnityEngine::UIElements::FocusController* get_focusController()
		{
			return ((::UnityEngine::UIElements::FocusController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_FOCUSCONTROLLER_OFFSET))(this);
		}

		static ::UnityEngine::Vector2Int _Pick_g__PixelOf_101_0(::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL__PICK_G__PIXELOF_101_0_OFFSET))(A1602CC9D020D358);
		}

		::UnityEngine::UIElements::IMGUIContainer* get_rootIMGUIContainer()
		{
			return ((::UnityEngine::UIElements::IMGUIContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_ROOTIMGUICONTAINER_OFFSET))(this);
		}

		::UnityEngine::UIElements::AtlasBase* get_atlas()
		{
			return ((::UnityEngine::UIElements::AtlasBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_ATLAS_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* Pick(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_PICK_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::UInt32 get_hierarchyVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_HIERARCHYVERSION_OFFSET))(this);
		}

		::UnityEngine::UIElements::ContextType get_contextType()
		{
			return ((::UnityEngine::UIElements::ContextType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_CONTEXTTYPE_OFFSET))(this);
		}

		::System::Void Blur()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_BLUR_OFFSET))(this);
		}

		::System::Void ValidateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_VALIDATELAYOUT_OFFSET))(this);
		}

		::UnityEngine::UIElements::GetViewDataDictionary* get_getViewDataDictionary()
		{
			return ((::UnityEngine::UIElements::GetViewDataDictionary*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_GETVIEWDATADICTIONARY_OFFSET))(this);
		}

		static ::UnityEngine::Object* LoadResource(::System::String* ADC31368E66C833F, ::System::Type* F001312809ED3B48, ::System::Single AD3EE2446E2773EA)
		{
			return ((::UnityEngine::Object*(*)(::System::String*, ::System::Type*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_LOADRESOURCE_OFFSET))(ADC31368E66C833F, F001312809ED3B48, AD3EE2446E2773EA);
		}

		::UnityEngine::EventInterests get_IMGUIEventInterests()
		{
			return ((::UnityEngine::EventInterests(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUIEVENTINTERESTS_OFFSET))(this);
		}

		::UnityEngine::UIElements::IVisualTreeUpdater* GetUpdater(::UnityEngine::UIElements::VisualTreeUpdatePhase A141A71F2C4423C9)
		{
			return ((::UnityEngine::UIElements::IVisualTreeUpdater*(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeUpdatePhase))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GETUPDATER_OFFSET))(this, A141A71F2C4423C9);
		}

		static ::System::Int64 DefaultTimeSinceStartupMs()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_DEFAULTTIMESINCESTARTUPMS_OFFSET))();
		}

		::System::Void Repaint(::UnityEngine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_REPAINT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::UnityEngine::UIElements::IStylePropertyAnimationSystem* get_styleAnimationSystem()
		{
			return ((::UnityEngine::UIElements::IStylePropertyAnimationSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_STYLEANIMATIONSYSTEM_OFFSET))(this);
		}

		::System::Void Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_FOCUS_OFFSET))(this);
		}

		::UnityEngine::UIElements::EventDispatcher* get_dispatcher()
		{
			return ((::UnityEngine::UIElements::EventDispatcher*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_DISPATCHER_OFFSET))(this);
		}

		::System::Void UpdateAnimations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_UPDATEANIMATIONS_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::VisualElement* PickAll(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7, ::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* A010AC9559FC254B, ::System::Boolean A637ECFEA4871D18)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_PICKALL_OFFSET))(BC540AF61DCC47B7, F9EF1CDB5AE4F0DF, A010AC9559FC254B, A637ECFEA4871D18);
		}

		::System::Void set_IMGUIEventInterests(::UnityEngine::EventInterests E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventInterests))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_IMGUIEVENTINTERESTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_VERSION_OFFSET))(this);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::UnityEngine::Shader* get_standardShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_STANDARDSHADER_OFFSET))(this);
		}

		::UnityEngine::ScriptableObject* get_ownerObject()
		{
			return ((::UnityEngine::ScriptableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_OWNEROBJECT_OFFSET))(this);
		}

		::System::Void CreateMarkers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_CREATEMARKERS_OFFSET))(this);
		}

		::System::Void set_dispatcher(::UnityEngine::UIElements::EventDispatcher* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventDispatcher*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_DISPATCHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateForRepaint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_UPDATEFORREPAINT_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_visualTree()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_VISUALTREE_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::TimeMsFunction* get_TimeSinceStartup()
		{
			return ((::UnityEngine::UIElements::TimeMsFunction*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_TIMESINCESTARTUP_OFFSET))();
		}

		::UnityEngine::UIElements::TimerEventScheduler* get_timerEventScheduler()
		{
			return ((::UnityEngine::UIElements::TimerEventScheduler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_GET_TIMEREVENTSCHEDULER_OFFSET))(this);
		}

		static ::System::Int64 TimeSinceStartupMs()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_TIMESINCESTARTUPMS_OFFSET))();
		}

		::UnityEngine::UIElements::VisualElement* PickAll_1(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* A010AC9559FC254B)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::UnityEngine::Vector2, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_PICKALL_1_OFFSET))(this, F9EF1CDB5AE4F0DF, A010AC9559FC254B);
		}

		::System::Void ValidateFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_VALIDATEFOCUS_OFFSET))(this);
		}

		::System::Void set_ownerObject(::UnityEngine::ScriptableObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ScriptableObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANEL_SET_OWNEROBJECT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
