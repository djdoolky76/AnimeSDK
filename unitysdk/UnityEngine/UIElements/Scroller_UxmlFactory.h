#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_SCROLLER_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151DB810)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Scroller_UxmlFactory_TypeDefinitionIndex = 48616;

	class Scroller_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
