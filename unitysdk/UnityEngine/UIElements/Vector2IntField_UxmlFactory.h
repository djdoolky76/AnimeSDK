#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151AF400)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector2IntField_UxmlFactory_TypeDefinitionIndex = 48472;

	class Vector2IntField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
