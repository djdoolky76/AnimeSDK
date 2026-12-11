#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_BOX_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1533A540)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Box_UxmlFactory_TypeDefinitionIndex = 49540;

	class Box_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOX_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
