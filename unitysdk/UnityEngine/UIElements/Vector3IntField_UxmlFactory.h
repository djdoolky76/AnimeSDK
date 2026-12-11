#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15281060)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector3IntField_UxmlFactory_TypeDefinitionIndex = 49157;

	class Vector3IntField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}
