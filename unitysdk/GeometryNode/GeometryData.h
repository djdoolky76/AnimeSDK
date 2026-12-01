#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeometryInstanceAsset.h"
#include "unitysdk/System/Object.h"

namespace GeometryNode { class AttributeSet; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define GEOMETRYNODE_GEOMETRYDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E84E320)
#define GEOMETRYNODE_GEOMETRYDATA_COPYRENDERINGFROM_OFFSET UNITYSDK_OFFSET(0x1E85D680)
#define GEOMETRYNODE_GEOMETRYDATA_GETASSETINDEX_OFFSET UNITYSDK_OFFSET(0x1E85D4C0)
#define GEOMETRYNODE_GEOMETRYDATA_GETASSETTABLE_OFFSET UNITYSDK_OFFSET(0x1E85C750)
#define GEOMETRYNODE_GEOMETRYDATA_RESET_OFFSET UNITYSDK_OFFSET(0x1E852AB0)
#define GEOMETRYNODE_GEOMETRYDATA_RESOLVEASSET_OFFSET UNITYSDK_OFFSET(0x1E85D3F0)
#define GEOMETRYNODE_GEOMETRYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E852850)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryData_TypeDefinitionIndex = 100039;

	class GeometryData : public ::System::Object
	{
	public:
		::Il2CppArray<::GeometryNode::GeometryInstanceAsset>* InstanceAssets; // 0x10
		::Il2CppArray<::UnityEngine::GameObject*>* InstancePrefabTable; // 0x18
		::GeometryNode::AttributeSet* InstanceDomain; // 0x20
		::UnityEngine::GameObject* InstancePrefabRef; // 0x28
		::UnityEngine::Material* InstanceMaterialRef; // 0x30
		::GeometryNode::AttributeSet* PointDomain; // 0x38
		::Il2CppArray<::GeometryNode::GeometryInstanceAsset>* _resolvedAssets; // 0x40
		::UnityEngine::Mesh* InstanceMeshRef; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* ExternalInstances; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYDATA__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::GeometryNode::GeometryInstanceAsset>* GetAssetTable()
		{
			return ((::Il2CppArray<::GeometryNode::GeometryInstanceAsset>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYDATA_GETASSETTABLE_OFFSET))(this);
		}

		::GeometryNode::GeometryInstanceAsset ResolveAsset(::System::Int32 i)
		{
			return ((::GeometryNode::GeometryInstanceAsset(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYDATA_RESOLVEASSET_OFFSET))(this, i);
		}

		::System::Int32 GetAssetIndex(::System::Int32 instance, ::System::Int32 tableLength)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYDATA_GETASSETINDEX_OFFSET))(this, instance, tableLength);
		}

		::System::Void CopyRenderingFrom(::GeometryNode::GeometryData* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYDATA_COPYRENDERINGFROM_OFFSET))(this, other);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYDATA_RESET_OFFSET))(this);
		}

		::System::Void CopyFrom(::GeometryNode::GeometryData* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYDATA_COPYFROM_OFFSET))(this, other);
		}
	};
}
