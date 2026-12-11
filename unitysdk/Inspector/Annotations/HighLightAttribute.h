#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

#define INSPECTOR_ANNOTATIONS_HIGHLIGHTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x8538850)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int HighLightAttribute_TypeDefinitionIndex = 47047;

	class HighLightAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_HIGHLIGHTATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
