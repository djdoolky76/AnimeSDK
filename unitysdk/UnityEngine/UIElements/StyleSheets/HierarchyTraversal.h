#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_HIERARCHYTRAVERSAL_RECURSE_OFFSET UNITYSDK_OFFSET(0x151DE790)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_HIERARCHYTRAVERSAL_TRAVERSE_OFFSET UNITYSDK_OFFSET(0x151DE770)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_HIERARCHYTRAVERSAL__CTOR_OFFSET UNITYSDK_OFFSET(0x151DE760)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int HierarchyTraversal_TypeDefinitionIndex = 48628;

	class HierarchyTraversal : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_HIERARCHYTRAVERSAL__CTOR_OFFSET))(this);
		}

		::System::Void Traverse(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_HIERARCHYTRAVERSAL_TRAVERSE_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void Recurse(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_HIERARCHYTRAVERSAL_RECURSE_OFFSET))(this, BB67C19784D6F00E, E3BFEC822C6B4AC6);
		}
	};
}
