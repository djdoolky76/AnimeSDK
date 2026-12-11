#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define FEBUCCI_ATTRIBUTES_POSITIVEVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98AC90)

namespace Febucci::Attributes
{
	inline static constexpr unsigned int PositiveValueAttribute_TypeDefinitionIndex = 61770;

	class PositiveValueAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_ATTRIBUTES_POSITIVEVALUEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
