#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define INSPECTOR_ANNOTATIONS_INSPECTORPROPERTYATTRIBUTEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x847C890)

namespace Inspector::Annotations
{
	inline static constexpr unsigned int InspectorPropertyAttributeBase_TypeDefinitionIndex = 46660;

	class InspectorPropertyAttributeBase : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INSPECTOR_ANNOTATIONS_INSPECTORPROPERTYATTRIBUTEBASE__CTOR_OFFSET))(this);
		}
	};
}
