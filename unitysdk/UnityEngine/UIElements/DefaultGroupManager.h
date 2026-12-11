#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class IGroupBox; }
namespace UnityEngine::UIElements { class IGroupBoxOption; }

#define UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x152F7BB0)
#define UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_ONOPTIONSELECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x152F7DC0)
#define UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_REGISTEROPTION_OFFSET UNITYSDK_OFFSET(0x152F7C70)
#define UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_UNREGISTEROPTION_OFFSET UNITYSDK_OFFSET(0x152F7F10)
#define UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x152F7BC0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultGroupManager_TypeDefinitionIndex = 49382;

	class DefaultGroupManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::IGroupBoxOption*>* m_GroupOptions; // 0x10
		::UnityEngine::UIElements::IGroupBoxOption* m_SelectedOption; // 0x18
		::UnityEngine::UIElements::IGroupBox* m_GroupBox; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::IGroupBox* E852F5D0075E1F89)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBox*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_INIT_OFFSET))(this, E852F5D0075E1F89);
		}

		::System::Void RegisterOption(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_REGISTEROPTION_OFFSET))(this, A2BA30312AD26BE7);
		}

		::System::Void OnOptionSelectionChanged(::UnityEngine::UIElements::IGroupBoxOption* ECAE22C7EB891B41)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_ONOPTIONSELECTIONCHANGED_OFFSET))(this, ECAE22C7EB891B41);
		}

		::System::Void UnregisterOption(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTGROUPMANAGER_UNREGISTEROPTION_OFFSET))(this, A2BA30312AD26BE7);
		}
	};
}
