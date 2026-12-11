#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151E6150)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DoubleField_UxmlFactory_TypeDefinitionIndex = 48638;

	class DoubleField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
