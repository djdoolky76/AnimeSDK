#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define ANIMANCER_POLYMORPHICATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C6080)

namespace Animancer
{
	inline static constexpr unsigned int PolymorphicAttribute_TypeDefinitionIndex = 58104;

	class PolymorphicAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_POLYMORPHICATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
