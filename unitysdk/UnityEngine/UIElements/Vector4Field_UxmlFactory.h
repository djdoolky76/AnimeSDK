#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_VECTOR4FIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1533BA50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector4Field_UxmlFactory_TypeDefinitionIndex = 49548;

	class Vector4Field_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR4FIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
