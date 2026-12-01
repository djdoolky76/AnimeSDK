#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GEOMETRYNODE_GEOMETRYINSTANCEPROPERTYBINDING_GET_ISCONFIGURED_OFFSET UNITYSDK_OFFSET(0x92ECE0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryInstancePropertyBinding_TypeDefinitionIndex = 100042;

	struct alignas(8) GeometryInstancePropertyBinding
	{
		::System::String* attribute; // 0x10
		::System::String* shaderProperty; // 0x18

		::System::Boolean get_IsConfigured()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCEPROPERTYBINDING_GET_ISCONFIGURED_OFFSET))(this);
		}
	};
}
