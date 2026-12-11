#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define FEBUCCI_ATTRIBUTES_NOTZEROATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98ACB0)

namespace Febucci::Attributes
{
	inline static constexpr unsigned int NotZeroAttribute_TypeDefinitionIndex = 61773;

	class NotZeroAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_ATTRIBUTES_NOTZEROATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
