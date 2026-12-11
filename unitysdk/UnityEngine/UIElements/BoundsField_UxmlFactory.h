#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151BE240)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BoundsField_UxmlFactory_TypeDefinitionIndex = 48534;

	class BoundsField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
