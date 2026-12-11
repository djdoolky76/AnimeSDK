#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IEventHandler; }

#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANAGER_DISPLAYMENU_OFFSET UNITYSDK_OFFSET(0x152675C0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANAGER_GET_DISPLAYMENUHANDLEDOSX_OFFSET UNITYSDK_OFFSET(0x152679A0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANAGER_SET_DISPLAYMENUHANDLEDOSX_OFFSET UNITYSDK_OFFSET(0x152675B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ContextualMenuManager_TypeDefinitionIndex = 49091;

	class ContextualMenuManager : public ::System::Object
	{
	public:
		::System::Boolean _displayMenuHandledOSX_k__BackingField; // 0x10

		::System::Void set_displayMenuHandledOSX(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANAGER_SET_DISPLAYMENUHANDLEDOSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DisplayMenu(::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E, ::UnityEngine::UIElements::IEventHandler* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IEventHandler*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANAGER_DISPLAYMENU_OFFSET))(this, E8F8E74323FB9A1E, A729875DF9D84702);
		}

		::System::Boolean get_displayMenuHandledOSX()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANAGER_GET_DISPLAYMENUHANDLEDOSX_OFFSET))(this);
		}
	};
}
