#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define FEBUCCI_ATTRIBUTES_CHARSDISPLAYTIMEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98AC80)

namespace Febucci::Attributes
{
	inline static constexpr unsigned int CharsDisplayTimeAttribute_TypeDefinitionIndex = 61769;

	class CharsDisplayTimeAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_ATTRIBUTES_CHARSDISPLAYTIMEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
