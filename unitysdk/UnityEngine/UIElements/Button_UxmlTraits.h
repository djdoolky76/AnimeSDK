#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement_UxmlTraits.h"

#define UNITYENGINE_UIELEMENTS_BUTTON_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15238850)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Button_UxmlTraits_TypeDefinitionIndex = 48906;

	class Button_UxmlTraits : public ::UnityEngine::UIElements::TextElement_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}
