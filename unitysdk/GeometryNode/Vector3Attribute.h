#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/AttributeBase.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GEOMETRYNODE_VECTOR3ATTRIBUTE_CLONEEMPTY_OFFSET UNITYSDK_OFFSET(0x1E891480)
#define GEOMETRYNODE_VECTOR3ATTRIBUTE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E8914D0)
#define GEOMETRYNODE_VECTOR3ATTRIBUTE_COPYRANGE_OFFSET UNITYSDK_OFFSET(0x1E891540)
#define GEOMETRYNODE_VECTOR3ATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E8913D0)
#define GEOMETRYNODE_VECTOR3ATTRIBUTE_RESIZE_OFFSET UNITYSDK_OFFSET(0x1E8913E0)
#define GEOMETRYNODE_VECTOR3ATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8914C0)

namespace GeometryNode
{
	inline static constexpr unsigned int Vector3Attribute_TypeDefinitionIndex = 100036;

	class Vector3Attribute : public ::GeometryNode::AttributeBase
	{
	public:
		::Il2CppArray<::UnityEngine::Vector3>* Data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTOR3ATTRIBUTE__CTOR_OFFSET))(this);
		}

		::GeometryNode::GeoDataType get_Type()
		{
			return ((::GeometryNode::GeoDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTOR3ATTRIBUTE_GET_TYPE_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 n)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTOR3ATTRIBUTE_RESIZE_OFFSET))(this, n);
		}

		::GeometryNode::AttributeBase* CloneEmpty()
		{
			return ((::GeometryNode::AttributeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTOR3ATTRIBUTE_CLONEEMPTY_OFFSET))(this);
		}

		::System::Void CopyFrom(::GeometryNode::AttributeBase* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTOR3ATTRIBUTE_COPYFROM_OFFSET))(this, other);
		}

		::System::Void CopyRange(::GeometryNode::AttributeBase* src, ::System::Int32 srcStart, ::System::Int32 dstStart, ::System::Int32 len)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_VECTOR3ATTRIBUTE_COPYRANGE_OFFSET))(this, src, srcStart, dstStart, len);
		}
	};
}
