#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_DELAYEDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15092C80)

namespace UnityEngine
{
	inline static constexpr unsigned int DelayedAttribute_TypeDefinitionIndex = 52836;

	class DelayedAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_DELAYEDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
