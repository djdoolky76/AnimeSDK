#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_RECTINTFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151F8180)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RectIntField_UxmlFactory_TypeDefinitionIndex = 48729;

	class RectIntField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTINTFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
