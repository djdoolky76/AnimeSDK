#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/AttributeBase.h"
#include "unitysdk/GeometryNode/GeoDataType.h"

#define GEOMETRYNODE_INTATTRIBUTE_CLONEEMPTY_OFFSET UNITYSDK_OFFSET(0x1E880D90)
#define GEOMETRYNODE_INTATTRIBUTE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E880DE0)
#define GEOMETRYNODE_INTATTRIBUTE_COPYRANGE_OFFSET UNITYSDK_OFFSET(0x1E880E50)
#define GEOMETRYNODE_INTATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E880CE0)
#define GEOMETRYNODE_INTATTRIBUTE_RESIZE_OFFSET UNITYSDK_OFFSET(0x1E880CF0)
#define GEOMETRYNODE_INTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E880DD0)

namespace GeometryNode
{
	inline static constexpr unsigned int IntAttribute_TypeDefinitionIndex = 100035;

	class IntAttribute : public ::GeometryNode::AttributeBase
	{
	public:
		::Il2CppArray<::System::Int32>* Data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTATTRIBUTE__CTOR_OFFSET))(this);
		}

		::GeometryNode::GeoDataType get_Type()
		{
			return ((::GeometryNode::GeoDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTATTRIBUTE_GET_TYPE_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 n)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTATTRIBUTE_RESIZE_OFFSET))(this, n);
		}

		::GeometryNode::AttributeBase* CloneEmpty()
		{
			return ((::GeometryNode::AttributeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTATTRIBUTE_CLONEEMPTY_OFFSET))(this);
		}

		::System::Void CopyFrom(::GeometryNode::AttributeBase* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTATTRIBUTE_COPYFROM_OFFSET))(this, other);
		}

		::System::Void CopyRange(::GeometryNode::AttributeBase* src, ::System::Int32 srcStart, ::System::Int32 dstStart, ::System::Int32 len)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_INTATTRIBUTE_COPYRANGE_OFFSET))(this, src, srcStart, dstStart, len);
		}
	};
}
