#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/UIElements/HierarchyChangeType.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_HIERARCHYEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0x15286E20)
#define UNITYENGINE_UIELEMENTS_HIERARCHYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x15286E30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int HierarchyEvent_TypeDefinitionIndex = 49187;

	class HierarchyEvent : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HIERARCHYEVENT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::HierarchyChangeType E11A22369C79CFB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::HierarchyChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HIERARCHYEVENT_INVOKE_OFFSET))(this, F0C4ECA279DECEFD, E11A22369C79CFB4);
		}
	};
}
