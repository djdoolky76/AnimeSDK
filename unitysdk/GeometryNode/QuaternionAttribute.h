#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/AttributeBase.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define GEOMETRYNODE_QUATERNIONATTRIBUTE_CLONEEMPTY_OFFSET UNITYSDK_OFFSET(0x1E8857F0)
#define GEOMETRYNODE_QUATERNIONATTRIBUTE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E885840)
#define GEOMETRYNODE_QUATERNIONATTRIBUTE_COPYRANGE_OFFSET UNITYSDK_OFFSET(0x1E8858B0)
#define GEOMETRYNODE_QUATERNIONATTRIBUTE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E885740)
#define GEOMETRYNODE_QUATERNIONATTRIBUTE_RESIZE_OFFSET UNITYSDK_OFFSET(0x1E885750)
#define GEOMETRYNODE_QUATERNIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E885830)

namespace GeometryNode
{
	inline static constexpr unsigned int QuaternionAttribute_TypeDefinitionIndex = 100037;

	class QuaternionAttribute : public ::GeometryNode::AttributeBase
	{
	public:
		::Il2CppArray<::UnityEngine::Quaternion>* Data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_QUATERNIONATTRIBUTE__CTOR_OFFSET))(this);
		}

		::GeometryNode::GeoDataType get_Type()
		{
			return ((::GeometryNode::GeoDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_QUATERNIONATTRIBUTE_GET_TYPE_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 n)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_QUATERNIONATTRIBUTE_RESIZE_OFFSET))(this, n);
		}

		::GeometryNode::AttributeBase* CloneEmpty()
		{
			return ((::GeometryNode::AttributeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_QUATERNIONATTRIBUTE_CLONEEMPTY_OFFSET))(this);
		}

		::System::Void CopyFrom(::GeometryNode::AttributeBase* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_QUATERNIONATTRIBUTE_COPYFROM_OFFSET))(this, other);
		}

		::System::Void CopyRange(::GeometryNode::AttributeBase* src, ::System::Int32 srcStart, ::System::Int32 dstStart, ::System::Int32 len)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeBase*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_QUATERNIONATTRIBUTE_COPYRANGE_OFFSET))(this, src, srcStart, dstStart, len);
		}
	};
}
