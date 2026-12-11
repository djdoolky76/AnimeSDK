#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_REPEATBUTTON_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15209280)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RepeatButton_UxmlFactory_TypeDefinitionIndex = 48811;

	class RepeatButton_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
