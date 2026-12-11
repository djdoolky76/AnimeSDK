#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeUpdater.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_GET_PROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x15276500)
#define UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x152769E0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_PROPAGATETOPARENTS_OFFSET UNITYSDK_OFFSET(0x152768D0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x15276AF0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_VALIDATEVIEWDATAONSUBTREE_OFFSET UNITYSDK_OFFSET(0x15276540)
#define UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15276990)
#define UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x15276A70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeViewDataUpdater_TypeDefinitionIndex = 49136;

	class VisualTreeViewDataUpdater : public ::UnityEngine::UIElements::BaseVisualTreeUpdater
	{
	public:
		static ::System::String** StaticGet_s_Description()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VisualTreeViewDataUpdater_TypeDefinitionIndex)->GetStaticField(0x2B768, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeViewDataUpdater_TypeDefinitionIndex)->GetStaticField(0xCF20, 1);
		}
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_UpdateList; // 0x20
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ParentList; // 0x28
		::System::UInt32 m_Version; // 0x30
		::System::UInt32 m_LastVersion; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER__CTOR_OFFSET))(this);
		}

		::Unity::Profiling::ProfilerMarker get_profilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_GET_PROFILERMARKER_OFFSET))(this);
		}

		::System::Void ValidateViewDataOnSubTree(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Boolean BEE7F815B1430736)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_VALIDATEVIEWDATAONSUBTREE_OFFSET))(this, F0C4ECA279DECEFD, BEE7F815B1430736);
		}

		::System::Void PropagateToParents(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_PROPAGATETOPARENTS_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEVIEWDATAUPDATER_UPDATE_OFFSET))(this);
		}
	};
}
