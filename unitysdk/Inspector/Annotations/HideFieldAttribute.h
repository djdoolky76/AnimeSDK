#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

#define INSPECTOR_ANNOTATIONS_HIDEFIELDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x83A0140)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int HideFieldAttribute_TypeDefinitionIndex = 45917;

	class HideFieldAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_HIDEFIELDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
