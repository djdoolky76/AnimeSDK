#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_UxmlTraits.h"

#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151B4510)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IMGUIContainer_UxmlTraits_TypeDefinitionIndex = 48477;

	class IMGUIContainer_UxmlTraits : public ::UnityEngine::UIElements::VisualElement_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}
