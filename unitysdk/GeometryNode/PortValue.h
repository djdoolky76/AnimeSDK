#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class GeometryData; }
namespace UnityEngine { class Object; }

#define GEOMETRYNODE_PORTVALUE_ASBOOL_OFFSET UNITYSDK_OFFSET(0x92EF20)
#define GEOMETRYNODE_PORTVALUE_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x92ED70)
#define GEOMETRYNODE_PORTVALUE_ASINT_OFFSET UNITYSDK_OFFSET(0x92EDD0)
#define GEOMETRYNODE_PORTVALUE_ASVECTOR3_OFFSET UNITYSDK_OFFSET(0x92EEA0)
#define GEOMETRYNODE_PORTVALUE_BOOL_OFFSET UNITYSDK_OFFSET(0x1E884E90)
#define GEOMETRYNODE_PORTVALUE_FLOAT_OFFSET UNITYSDK_OFFSET(0x1E884E40)
#define GEOMETRYNODE_PORTVALUE_GEOMETRY_OFFSET UNITYSDK_OFFSET(0x1E885700)
#define GEOMETRYNODE_PORTVALUE_MAKEINT_OFFSET UNITYSDK_OFFSET(0x1E884E70)
#define GEOMETRYNODE_PORTVALUE_MAKEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E884F00)
#define GEOMETRYNODE_PORTVALUE_VECTOR_OFFSET UNITYSDK_OFFSET(0x1E884EC0)

namespace GeometryNode
{
	inline static constexpr unsigned int PortValue_TypeDefinitionIndex = 100043;

	struct alignas(8) PortValue
	{
		::GeometryNode::GeoDataType Type; // 0x10
		::System::Single F; // 0x14
		::System::Int32 I; // 0x18
		::UnityEngine::Vector4 V; // 0x1C
		::System::Boolean B; // 0x2C
		::System::Byte _padding0[0x3];
		::GeometryNode::GeometryData* Geo; // 0x30
		::UnityEngine::Object* Obj; // 0x38

		/*
		static ::GeometryNode::PortValue Float(::System::Single v)
		{
			return ((::GeometryNode::PortValue(*)(::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_FLOAT_OFFSET))(v);
		}
		*/

		/*
		static ::GeometryNode::PortValue MakeInt(::System::Int32 v)
		{
			return ((::GeometryNode::PortValue(*)(::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_MAKEINT_OFFSET))(v);
		}
		*/

		/*
		static ::GeometryNode::PortValue Vector(::UnityEngine::Vector3 v)
		{
			return ((::GeometryNode::PortValue(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_VECTOR_OFFSET))(v);
		}
		*/

		/*
		static ::GeometryNode::PortValue Bool(::System::Boolean v)
		{
			return ((::GeometryNode::PortValue(*)(::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_BOOL_OFFSET))(v);
		}
		*/

		/*
		static ::GeometryNode::PortValue Geometry(::GeometryNode::GeometryData* g)
		{
			return ((::GeometryNode::PortValue(*)(::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_GEOMETRY_OFFSET))(g);
		}
		*/

		/*
		static ::GeometryNode::PortValue MakeObject(::UnityEngine::Object* o)
		{
			return ((::GeometryNode::PortValue(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_MAKEOBJECT_OFFSET))(o);
		}
		*/

		::System::Single AsFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_ASFLOAT_OFFSET))(this);
		}

		::System::Int32 AsInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_ASINT_OFFSET))(this);
		}

		::UnityEngine::Vector3 AsVector3()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_ASVECTOR3_OFFSET))(this);
		}

		::System::Boolean AsBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTVALUE_ASBOOL_OFFSET))(this);
		}
	};
}
