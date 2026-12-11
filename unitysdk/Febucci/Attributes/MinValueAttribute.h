#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define FEBUCCI_ATTRIBUTES_MINVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98ACA0)

namespace Febucci::Attributes
{
	inline static constexpr unsigned int MinValueAttribute_TypeDefinitionIndex = 61771;

	class MinValueAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Single min; // 0x10

		::System::Void _ctor(::System::Single B04B9FAB8C0083C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_ATTRIBUTES_MINVALUEATTRIBUTE__CTOR_OFFSET))(this, B04B9FAB8C0083C9);
		}
	};
}
