#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_VECTOR3FIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x1524FFD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector3Field_UxmlFactory_TypeDefinitionIndex = 48991;

	class Vector3Field_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3FIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
