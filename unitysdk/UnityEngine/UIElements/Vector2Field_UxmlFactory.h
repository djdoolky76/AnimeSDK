#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_VECTOR2FIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15277910)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector2Field_UxmlFactory_TypeDefinitionIndex = 49139;

	class Vector2Field_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2FIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
