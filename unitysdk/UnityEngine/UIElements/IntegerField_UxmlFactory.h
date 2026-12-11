#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151BF2C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IntegerField_UxmlFactory_TypeDefinitionIndex = 48541;

	class IntegerField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
