#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_SLIDER_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15240DF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Slider_UxmlFactory_TypeDefinitionIndex = 48935;

	class Slider_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
