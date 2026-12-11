#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"
#include "unitysdk/UnityEngine/UIElements/VisualTreeUpdatePhase.h"

namespace UnityEngine::UIElements { class BaseVisualElementPanel; }
namespace UnityEngine::UIElements { class IVisualTreeUpdater; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualTreeUpdater_UpdaterArray; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x152C6900)
#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_GETUPDATER_OFFSET UNITYSDK_OFFSET(0x152C66E0)
#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x152C6D10)
#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_SETDEFAULTUPDATERS_OFFSET UNITYSDK_OFFSET(0x152C6840)
#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATEVISUALTREEPHASE_OFFSET UNITYSDK_OFFSET(0x152C6E20)
#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x152C6770)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeUpdater_TypeDefinitionIndex = 49234;

	class VisualTreeUpdater : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::BaseVisualElementPanel* m_Panel; // 0x10
		::UnityEngine::UIElements::VisualTreeUpdater_UpdaterArray* m_UpdaterArray; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER__CTOR_OFFSET))(this, F67408ECACB668A2);
		}

		::UnityEngine::UIElements::IVisualTreeUpdater* GetUpdater(::UnityEngine::UIElements::VisualTreeUpdatePhase A141A71F2C4423C9)
		{
			return ((::UnityEngine::UIElements::IVisualTreeUpdater*(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeUpdatePhase))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_GETUPDATER_OFFSET))(this, A141A71F2C4423C9);
		}

		::System::Void SetDefaultUpdaters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_SETDEFAULTUPDATERS_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_DISPOSE_OFFSET))(this);
		}

		::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_ONVERSIONCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::System::Void UpdateVisualTreePhase(::UnityEngine::UIElements::VisualTreeUpdatePhase A141A71F2C4423C9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeUpdatePhase))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATEVISUALTREEPHASE_OFFSET))(this, A141A71F2C4423C9);
		}
	};
}
