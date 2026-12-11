#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeHierarchyTrackerUpdater.h"
#include "unitysdk/UnityEngine/UIElements/HierarchyChangeType.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"
#include "unitysdk/UnityEngine/PropertyName.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class IBinding; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x15331760)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GETADDITIONALBINDING_OFFSET UNITYSDK_OFFSET(0x15331E20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GETBINDINGOBJECTFROMELEMENT_OFFSET UNITYSDK_OFFSET(0x15330E20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GET_DISABLEBINDINGSTHROTTLING_OFFSET UNITYSDK_OFFSET(0x15330850)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GET_PROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x15332120)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GET_TEMPORARYOBJECTCACHE_OFFSET UNITYSDK_OFFSET(0x15331C50)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_ONHIERARCHYCHANGE_OFFSET UNITYSDK_OFFSET(0x15330A20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x15331F10)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_PERFORMTRACKINGOPERATIONS_OFFSET UNITYSDK_OFFSET(0x15330C20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STARTTRACKINGRECURSIVE_OFFSET UNITYSDK_OFFSET(0x15330A40)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STARTTRACKING_OFFSET UNITYSDK_OFFSET(0x15330580)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STOPTRACKINGRECURSIVE_OFFSET UNITYSDK_OFFSET(0x15330600)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STOPTRACKING_OFFSET UNITYSDK_OFFSET(0x153307D0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_UPDATEBINDINGS_OFFSET UNITYSDK_OFFSET(0x153317A0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x15331030)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15331D20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x15330890)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeBindingsUpdater_TypeDefinitionIndex = 49517;

	class VisualTreeBindingsUpdater : public ::UnityEngine::UIElements::BaseVisualTreeHierarchyTrackerUpdater
	{
	public:
		static ::System::String** StaticGet_s_Description()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0x2BC58, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerPoll()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0xCFC0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerBindingRequestsMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0xCFC8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0xCFD0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerUpdate()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0xCFD8, 1);
		}
		static ::System::Boolean* StaticGet__disableBindingsThrottling_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0xCFE0, 1);
		}
		static ::UnityEngine::PropertyName* StaticGet_s_BindingRequestObjectVEPropertyName()
		{
			return (::UnityEngine::PropertyName*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0xCFE4, 1);
		}
		static ::UnityEngine::PropertyName* StaticGet_s_AdditionalBindingObjectVEPropertyName()
		{
			return (::UnityEngine::PropertyName*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeBindingsUpdater_TypeDefinitionIndex)->GetStaticField(0xCFE8, 1);
		}
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsWithBindings; // 0x38
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsToAdd; // 0x40
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsToRemove; // 0x48
		::System::Int64 m_LastUpdateTime; // 0x50
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsToBind; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* _temporaryObjectCache_k__BackingField; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBinding*>* updatedBindings; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER__CCTOR_OFFSET))();
		}

		::System::Void StartTracking(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STARTTRACKING_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void StopTrackingRecursive(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STOPTRACKINGRECURSIVE_OFFSET))(this, F0C4ECA279DECEFD);
		}

		static ::System::Boolean get_disableBindingsThrottling()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GET_DISABLEBINDINGSTHROTTLING_OFFSET))();
		}

		::System::Void StopTracking(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STOPTRACKING_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void OnHierarchyChange(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::HierarchyChangeType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::HierarchyChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_ONHIERARCHYCHANGE_OFFSET))(this, F0C4ECA279DECEFD, F001312809ED3B48);
		}

		::System::Void PerformTrackingOperations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_PERFORMTRACKINGOPERATIONS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_UPDATE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* get_temporaryObjectCache()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GET_TEMPORARYOBJECTCACHE_OFFSET))(this);
		}

		static ::System::Int64 CurrentTime()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_CURRENTTIME_OFFSET))();
		}

		static ::UnityEngine::UIElements::IBinding* GetAdditionalBinding(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::IBinding*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GETADDITIONALBINDING_OFFSET))(F0C4ECA279DECEFD);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::Unity::Profiling::ProfilerMarker get_profilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GET_PROFILERMARKER_OFFSET))(this);
		}

		::System::Void UpdateBindings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_UPDATEBINDINGS_OFFSET))(this);
		}

		::System::Void StartTrackingRecursive(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_STARTTRACKINGRECURSIVE_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::UnityEngine::UIElements::IBinding* GetBindingObjectFromElement(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::IBinding*(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEBINDINGSUPDATER_GETBINDINGOBJECTFROMELEMENT_OFFSET))(this, F0C4ECA279DECEFD);
		}
	};
}
