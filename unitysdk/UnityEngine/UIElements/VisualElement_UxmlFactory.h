#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152A5BD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_UxmlFactory_TypeDefinitionIndex = 49203;

	class VisualElement_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
