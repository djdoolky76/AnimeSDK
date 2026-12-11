#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeUpdater.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"
#include "unitysdk/UnityEngine/UIElements/VisualElementFlags.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_DIRTYBOUNDINGBOXHIERARCHY_OFFSET UNITYSDK_OFFSET(0x151F12B0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_DIRTYHIERARCHY_OFFSET UNITYSDK_OFFSET(0x151F11C0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_GET_PROFILERMARKER_OFFSET UNITYSDK_OFFSET(0x151F1020)
#define UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x151F10B0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x151F1320)
#define UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER__CCTOR_OFFSET UNITYSDK_OFFSET(0x151F1060)
#define UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x151F1310)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeHierarchyFlagsUpdater_TypeDefinitionIndex = 48686;

	class VisualTreeHierarchyFlagsUpdater : public ::UnityEngine::UIElements::BaseVisualTreeUpdater
	{
	public:
		static ::System::String** StaticGet_s_Description()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(VisualTreeHierarchyFlagsUpdater_TypeDefinitionIndex)->GetStaticField(0x2B190, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ProfilerMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VisualTreeHierarchyFlagsUpdater_TypeDefinitionIndex)->GetStaticField(0xCCA8, 1);
		}
		::System::UInt32 m_Version; // 0x20
		::System::UInt32 m_LastVersion; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER__CTOR_OFFSET))(this);
		}

		::Unity::Profiling::ProfilerMarker get_profilerMarker()
		{
			return ((::Unity::Profiling::ProfilerMarker(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_GET_PROFILERMARKER_OFFSET))(this);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		static ::System::Void DirtyBoundingBoxHierarchy(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_DIRTYBOUNDINGBOXHIERARCHY_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Void DirtyHierarchy(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VisualElementFlags A8CE0552D975FB9F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElementFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_DIRTYHIERARCHY_OFFSET))(F0C4ECA279DECEFD, A8CE0552D975FB9F);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEHIERARCHYFLAGSUPDATER_UPDATE_OFFSET))(this);
		}
	};
}
