#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_NONREORDERABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1502E7F0)

namespace UnityEngine
{
	inline static constexpr unsigned int NonReorderableAttribute_TypeDefinitionIndex = 51983;

	class NonReorderableAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NONREORDERABLEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
