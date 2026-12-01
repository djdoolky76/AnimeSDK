#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoDataType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/GeometryNode/PortValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Object; }

#define GEOMETRYNODE_PARAMOVERRIDE_BOOL_OFFSET UNITYSDK_OFFSET(0x1E86AD00)
#define GEOMETRYNODE_PARAMOVERRIDE_FLOAT_OFFSET UNITYSDK_OFFSET(0x1E86AC80)
#define GEOMETRYNODE_PARAMOVERRIDE_INSTANCELIBRARY_OFFSET UNITYSDK_OFFSET(0x1E86AD70)
#define GEOMETRYNODE_PARAMOVERRIDE_INT_OFFSET UNITYSDK_OFFSET(0x1E86ACE0)
#define GEOMETRYNODE_PARAMOVERRIDE_OBJECT_OFFSET UNITYSDK_OFFSET(0x1E86AD30)
#define GEOMETRYNODE_PARAMOVERRIDE_SPLINE_OFFSET UNITYSDK_OFFSET(0x1E86AD50)
#define GEOMETRYNODE_PARAMOVERRIDE_TOPORTVALUE_OFFSET UNITYSDK_OFFSET(0x92ED30)
#define GEOMETRYNODE_PARAMOVERRIDE_VECTOR_OFFSET UNITYSDK_OFFSET(0x1E86ACA0)

namespace GeometryNode
{
	inline static constexpr unsigned int ParamOverride_TypeDefinitionIndex = 100065;

	struct alignas(8) ParamOverride
	{
		::System::String* Name; // 0x10
		::GeometryNode::GeoDataType Type; // 0x18
		::System::Single FloatValue; // 0x1C
		::System::Int32 IntValue; // 0x20
		::UnityEngine::Vector4 VectorValue; // 0x24
		::System::Boolean BoolValue; // 0x34
		::System::Byte _padding0[0x3];
		::UnityEngine::Object* ObjValue; // 0x38

		::GeometryNode::PortValue ToPortValue()
		{
			return ((::GeometryNode::PortValue(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_TOPORTVALUE_OFFSET))(this);
		}

		/*
		static ::GeometryNode::ParamOverride Float(::System::String* name, ::System::Single v)
		{
			return ((::GeometryNode::ParamOverride(*)(::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_FLOAT_OFFSET))(name, v);
		}
		*/

		/*
		static ::GeometryNode::ParamOverride Vector(::System::String* name, ::UnityEngine::Vector3 v)
		{
			return ((::GeometryNode::ParamOverride(*)(::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_VECTOR_OFFSET))(name, v);
		}
		*/

		/*
		static ::GeometryNode::ParamOverride Bool(::System::String* name, ::System::Boolean v)
		{
			return ((::GeometryNode::ParamOverride(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_BOOL_OFFSET))(name, v);
		}
		*/

		/*
		static ::GeometryNode::ParamOverride Int(::System::String* name, ::System::Int32 v)
		{
			return ((::GeometryNode::ParamOverride(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_INT_OFFSET))(name, v);
		}
		*/

		/*
		static ::GeometryNode::ParamOverride Object(::System::String* name, ::UnityEngine::Object* v)
		{
			return ((::GeometryNode::ParamOverride(*)(::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_OBJECT_OFFSET))(name, v);
		}
		*/

		/*
		static ::GeometryNode::ParamOverride Spline(::System::String* name, ::UnityEngine::Object* v)
		{
			return ((::GeometryNode::ParamOverride(*)(::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_SPLINE_OFFSET))(name, v);
		}
		*/

		/*
		static ::GeometryNode::ParamOverride InstanceLibrary(::System::String* name, ::UnityEngine::Object* v)
		{
			return ((::GeometryNode::ParamOverride(*)(::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PARAMOVERRIDE_INSTANCELIBRARY_OFFSET))(name, v);
		}
		*/
	};
}
