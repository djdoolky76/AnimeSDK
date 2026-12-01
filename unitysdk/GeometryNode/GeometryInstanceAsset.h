#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define GEOMETRYNODE_GEOMETRYINSTANCEASSET_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x92EC60)
#define GEOMETRYNODE_GEOMETRYINSTANCEASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x92EC30)
#define GEOMETRYNODE_GEOMETRYINSTANCEASSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x92ECD0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryInstanceAsset_TypeDefinitionIndex = 100040;

	struct alignas(8) GeometryInstanceAsset
	{
		::UnityEngine::GameObject* prefab; // 0x10
		::UnityEngine::Mesh* mesh; // 0x18
		::UnityEngine::Material* material; // 0x20
		::UnityEngine::Transform* externalRoot; // 0x28

		/*
		::System::Boolean Equals(::GeometryNode::GeometryInstanceAsset other)
		{
			return ((::System::Boolean(*)(::PVOID, ::GeometryNode::GeometryInstanceAsset))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCEASSET_EQUALS_OFFSET))(this, other);
		}
		*/

		::System::Boolean Equals_1(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCEASSET_EQUALS_1_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCEASSET_GETHASHCODE_OFFSET))(this);
		}
	};
}
