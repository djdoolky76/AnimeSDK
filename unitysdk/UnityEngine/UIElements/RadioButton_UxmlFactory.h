#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1526C810)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RadioButton_UxmlFactory_TypeDefinitionIndex = 49110;

	class RadioButton_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
