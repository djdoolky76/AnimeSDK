#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

#define INSPECTOR_ANNOTATIONS_ADVANCEDDISPLAYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x847C880)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int AdvancedDisplayAttribute_TypeDefinitionIndex = 46567;

	class AdvancedDisplayAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_ADVANCEDDISPLAYATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
