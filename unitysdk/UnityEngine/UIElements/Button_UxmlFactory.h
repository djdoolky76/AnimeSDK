#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_BUTTON_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152387E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Button_UxmlFactory_TypeDefinitionIndex = 48905;

	class Button_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
