#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define VLB_HIGHLIGHTNULLATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15355160)

namespace VLB
{
	inline static constexpr unsigned int HighlightNullAttribute_TypeDefinitionIndex = 59016;

	class HighlightNullAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_HIGHLIGHTNULLATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
