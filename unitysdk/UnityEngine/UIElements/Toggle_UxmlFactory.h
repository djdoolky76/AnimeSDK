#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TOGGLE_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152D1A10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Toggle_UxmlFactory_TypeDefinitionIndex = 49250;

	class Toggle_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOGGLE_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
