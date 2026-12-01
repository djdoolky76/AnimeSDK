#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/PortValue.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class GeometryData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Object; }

#define GEOMETRYNODE_PORTIO_BEGIN_OFFSET UNITYSDK_OFFSET(0x1E87BCD0)
#define GEOMETRYNODE_PORTIO_GETBOOL_OFFSET UNITYSDK_OFFSET(0x1E84FB00)
#define GEOMETRYNODE_PORTIO_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x1E84E560)
#define GEOMETRYNODE_PORTIO_GETGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1E84E070)
#define GEOMETRYNODE_PORTIO_GETINT_OFFSET UNITYSDK_OFFSET(0x1E87C580)
#define GEOMETRYNODE_PORTIO_GETOBJECT_1_OFFSET UNITYSDK_OFFSET(0x1E880880)
#define GEOMETRYNODE_PORTIO_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E851CC0)
#define GEOMETRYNODE_PORTIO_GETVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E84E410)
#define GEOMETRYNODE_PORTIO_SETBOOL_OFFSET UNITYSDK_OFFSET(0x1E84F6E0)
#define GEOMETRYNODE_PORTIO_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x1E84F360)
#define GEOMETRYNODE_PORTIO_SETGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1E84E120)
#define GEOMETRYNODE_PORTIO_SETINT_OFFSET UNITYSDK_OFFSET(0x1E8810B0)
#define GEOMETRYNODE_PORTIO_SETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E853990)
#define GEOMETRYNODE_PORTIO_SETVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E8507E0)
#define GEOMETRYNODE_PORTIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87B6B0)

namespace GeometryNode
{
	inline static constexpr unsigned int PortIO_TypeDefinitionIndex = 100066;

	class PortIO : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::PortValue>* Outputs; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::PortValue>* Inputs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO__CTOR_OFFSET))(this);
		}

		::System::Void Begin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_BEGIN_OFFSET))(this);
		}

		::System::Single GetFloat(::System::String* key, ::System::Single fallback)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_GETFLOAT_OFFSET))(this, key, fallback);
		}

		::System::Int32 GetInt(::System::String* key, ::System::Int32 fallback)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_GETINT_OFFSET))(this, key, fallback);
		}

		::UnityEngine::Vector3 GetVector3(::System::String* key, ::UnityEngine::Vector3 fallback)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_GETVECTOR3_OFFSET))(this, key, fallback);
		}

		::System::Boolean GetBool(::System::String* key, ::System::Boolean fallback)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_GETBOOL_OFFSET))(this, key, fallback);
		}

		::GeometryNode::GeometryData* GetGeometry(::System::String* key)
		{
			return ((::GeometryNode::GeometryData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_GETGEOMETRY_OFFSET))(this, key);
		}

		::UnityEngine::Object* GetObject(::System::String* key)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_GETOBJECT_OFFSET))(this, key);
		}

		::UnityEngine::Object* GetObject_1(::System::String* key, ::UnityEngine::Object* fallback)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_GETOBJECT_1_OFFSET))(this, key, fallback);
		}

		::System::Void SetFloat(::System::String* key, ::System::Single v)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_SETFLOAT_OFFSET))(this, key, v);
		}

		::System::Void SetInt(::System::String* key, ::System::Int32 v)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_SETINT_OFFSET))(this, key, v);
		}

		::System::Void SetVector3(::System::String* key, ::UnityEngine::Vector3 v)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_SETVECTOR3_OFFSET))(this, key, v);
		}

		::System::Void SetBool(::System::String* key, ::System::Boolean v)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_SETBOOL_OFFSET))(this, key, v);
		}

		::System::Void SetGeometry(::System::String* key, ::GeometryNode::GeometryData* v)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_SETGEOMETRY_OFFSET))(this, key, v);
		}

		::System::Void SetObject(::System::String* key, ::UnityEngine::Object* v)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_PORTIO_SETOBJECT_OFFSET))(this, key, v);
		}
	};
}
