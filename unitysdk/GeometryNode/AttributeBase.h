#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GEOMETRYNODE_ATTRIBUTEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84E7E0)

namespace GeometryNode
{
	inline static constexpr unsigned int AttributeBase_TypeDefinitionIndex = 100033;

	class AttributeBase : public ::System::Object
	{
	public:
		::System::Int32 _count; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTEBASE__CTOR_OFFSET))(this);
		}
	};
}
