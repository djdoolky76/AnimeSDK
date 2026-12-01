#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/AttributeBase.h"
#include "unitysdk/GeometryNode/GeoDataType.h"

#define GEOMETRYNODE_FLOATATTRIBUTE_CLONEEMPTY_OFFSET UNITYSDK_OFFSET(0x1E853410)
#define GEOMETRYNODE_FLOATATTRIBUTE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E853460)
#define GEOMETRYNODE_FLOATATTRIBUTE_COPYRANGE_OFFSET UNITYSDK_OFFSET(0x1E8534D0)
#define GEOMETRYNODE_FLOATATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E853360)
#define GEOMETRYNODE_FLOATATTRIBUTE_RESIZE_OFFSET UNITYSDK_OFFSET(0x1E853370)
#define GEOMETRYNODE_FLOATATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E853450)

namespace GeometryNode
{
	inline static constexpr unsigned int FloatAttribute_TypeDefinitionIndex = 100034;

	class FloatAttribute : public ::GeometryNode::AttributeBase
	{
	public:
		::Il2CppArray<::System::Single>* Data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATATTRIBUTE__CTOR_OFFSET))(this);
		}

		::GeometryNode::GeoDataType get_Type()
		{
			return ((::GeometryNode::GeoDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATATTRIBUTE_GET_TYPE_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 n)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATATTRIBUTE_RESIZE_OFFSET))(this, n);
		}

		::GeometryNode::AttributeBase* CloneEmpty()
		{
			return ((::GeometryNode::AttributeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATATTRIBUTE_CLONEEMPTY_OFFSET))(this);
		}

		::System::Void CopyFrom(::GeometryNode::AttributeBase* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATATTRIBUTE_COPYFROM_OFFSET))(this, other);
		}

		::System::Void CopyRange(::GeometryNode::AttributeBase* src, ::System::Int32 srcStart, ::System::Int32 dstStart, ::System::Int32 len)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_FLOATATTRIBUTE_COPYRANGE_OFFSET))(this, src, srcStart, dstStart, len);
		}
	};
}
