#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_RECTFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152EB600)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RectField_UxmlFactory_TypeDefinitionIndex = 49342;

	class RectField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
