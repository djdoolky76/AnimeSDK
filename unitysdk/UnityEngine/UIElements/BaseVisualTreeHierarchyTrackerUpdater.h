#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeHierarchyTrackerUpdater_State.h"
#include "unitysdk/UnityEngine/UIElements/BaseVisualTreeUpdater.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x151D3400)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_PROCESSADDORMOVE_OFFSET UNITYSDK_OFFSET(0x151D35C0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_PROCESSNEWCHANGE_OFFSET UNITYSDK_OFFSET(0x151D34F0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_PROCESSREMOVE_OFFSET UNITYSDK_OFFSET(0x151D3560)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x151D36A0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x151D3690)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVisualTreeHierarchyTrackerUpdater_TypeDefinitionIndex = 48590;

	class BaseVisualTreeHierarchyTrackerUpdater : public ::UnityEngine::UIElements::BaseVisualTreeUpdater
	{
	public:
		::UnityEngine::UIElements::BaseVisualTreeHierarchyTrackerUpdater_State m_State; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::VisualElement* m_CurrentChangeElement; // 0x28
		::UnityEngine::UIElements::VisualElement* m_CurrentChangeParent; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER__CTOR_OFFSET))(this);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::System::Void ProcessAddOrMove(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_PROCESSADDORMOVE_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void ProcessRemove(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_PROCESSREMOVE_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_UPDATE_OFFSET))(this);
		}

		::System::Void ProcessNewChange(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVISUALTREEHIERARCHYTRACKERUPDATER_PROCESSNEWCHANGE_OFFSET))(this, F0C4ECA279DECEFD);
		}
	};
}
