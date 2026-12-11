#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15206560)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextField_UxmlFactory_TypeDefinitionIndex = 48793;

	class TextField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
