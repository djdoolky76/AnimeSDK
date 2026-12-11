#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151FE220)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BindableElement_UxmlFactory_TypeDefinitionIndex = 48761;

	class BindableElement_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
