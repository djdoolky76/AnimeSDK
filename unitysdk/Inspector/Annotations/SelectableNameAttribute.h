#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Inspector/Annotations/InspectorPropertyAttributeBase.h"

#define INSPECTOR_ANNOTATIONS_SELECTABLENAMEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x84D1670)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int SelectableNameAttribute_TypeDefinitionIndex = 46746;

	class SelectableNameAttribute : public ::Inspector::Annotations::InspectorPropertyAttributeBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_SELECTABLENAMEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
