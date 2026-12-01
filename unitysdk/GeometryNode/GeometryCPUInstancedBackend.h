#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/GeometryNode/GeometryInstanceAsset.h"
#include "unitysdk/GeometryNode/GeometryInstancePropertyBinding.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class GeometryCPUInstancedBackend_Asset; }
namespace GeometryNode { class GeometryData; }
namespace GeometryNode { class GeometrySceneRendererLease; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class NapGPUInstancedBatchGroup; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ABS_OFFSET UNITYSDK_OFFSET(0x1E85CE00)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ACTIVEBELOWROOT_OFFSET UNITYSDK_OFFSET(0x1E8562B0)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ADDPART_OFFSET UNITYSDK_OFFSET(0x1E855830)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E85D350)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E853F70)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_INSTANCETRS_OFFSET UNITYSDK_OFFSET(0x1E85CE20)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_MATCHES_OFFSET UNITYSDK_OFFSET(0x1E853D40)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_RELATIVEMATRIX_OFFSET UNITYSDK_OFFSET(0x1E856470)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_RELEASE_OFFSET UNITYSDK_OFFSET(0x1E8554E0)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1E857230)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_TRANSFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0x1E85CC20)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E85D360)
#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND__CTOR_OFFSET UNITYSDK_OFFSET(0x1E853A50)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryCPUInstancedBackend_TypeDefinitionIndex = 100165;

	class GeometryCPUInstancedBackend : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_gloss()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GeometryCPUInstancedBackend_TypeDefinitionIndex)->GetStaticField(0x161C0);
		}
		static ::System::Int32* StaticGet_s_emission()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GeometryCPUInstancedBackend_TypeDefinitionIndex)->GetStaticField(0x161C4);
		}
		static ::System::Int32* StaticGet_s_color()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GeometryCPUInstancedBackend_TypeDefinitionIndex)->GetStaticField(0x161C8);
		}
		static ::System::Int32* StaticGet_s_metallic()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GeometryCPUInstancedBackend_TypeDefinitionIndex)->GetStaticField(0x161CC);
		}
		static ::System::Int32* StaticGet_s_previousWorld()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GeometryCPUInstancedBackend_TypeDefinitionIndex)->GetStaticField(0x161D0);
		}
		::UnityEngine::NapGPUInstancedBatchGroup* _group; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _propertyIds; // 0x18
		::Il2CppArray<::System::Int32>* _previousInstanceAssets; // 0x20
		::UnityEngine::Transform* _owner; // 0x28
		::Il2CppArray<::System::Single>* _floats; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* _materials; // 0x38
		::Il2CppArray<::UnityEngine::Matrix4x4>* _previousRootMatrices; // 0x40
		::Il2CppArray<::UnityEngine::Matrix4x4>* _drawMatrices; // 0x48
		::Il2CppArray<::System::Boolean>* _identityParents; // 0x50
		::Il2CppArray<::System::Int32>* _offsets; // 0x58
		::Il2CppArray<::UnityEngine::Matrix4x4>* _assetParents; // 0x60
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* _materialClones; // 0x68
		::System::Collections::Generic::List_1<::System::Object*>* _assets; // 0x70
		::GeometryNode::GeometrySceneRendererLease* _hidden; // 0x78
		::Il2CppArray<::System::Int32>* _counts; // 0x80
		::Il2CppArray<::System::Int32>* _indices; // 0x88
		::Il2CppArray<::System::Int32>* _instanceAssets; // 0x90
		::Il2CppArray<::UnityEngine::Matrix4x4>* _rootMatrices; // 0x98
		::Il2CppArray<::System::Int32>* _cursors; // 0xA0
		::Il2CppArray<::UnityEngine::Vector4>* _vectors; // 0xA8
		::Il2CppArray<::UnityEngine::Matrix4x4>* _previousDrawMatrices; // 0xB0
		::System::Boolean _forceDynamicGI; // 0xB8
		::System::Byte _padding0[0x3];
		::System::Int32 _previousCount; // 0xBC

		::System::Void _ctor(::UnityEngine::Transform* owner, ::System::Boolean forceDynamicGI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND__CTOR_OFFSET))(this, owner, forceDynamicGI);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND__CCTOR_OFFSET))();
		}

		::System::Boolean Matches(::Il2CppArray<::GeometryNode::GeometryInstanceAsset>* table)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::GeometryNode::GeometryInstanceAsset>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_MATCHES_OFFSET))(this, table);
		}

		::System::Void Initialize(::Il2CppArray<::GeometryNode::GeometryInstanceAsset>* table)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::GeometryNode::GeometryInstanceAsset>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_INITIALIZE_OFFSET))(this, table);
		}

		static ::System::Boolean ActiveBelowRoot(::UnityEngine::Transform* child, ::UnityEngine::Transform* root)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ACTIVEBELOWROOT_OFFSET))(child, root);
		}

		static ::UnityEngine::Matrix4x4 RelativeMatrix(::UnityEngine::Transform* root, ::UnityEngine::Transform* child)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_RELATIVEMATRIX_OFFSET))(root, child);
		}

		::System::Void AddPart(::GeometryNode::GeometryCPUInstancedBackend_Asset* asset, ::UnityEngine::Mesh* mesh, ::System::Int32 subMesh, ::UnityEngine::Material* material, ::UnityEngine::Matrix4x4 childMatrix, ::UnityEngine::Renderer* original)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryCPUInstancedBackend_Asset*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Matrix4x4, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ADDPART_OFFSET))(this, asset, mesh, subMesh, material, childMatrix, original);
		}

		::System::Void Submit(::GeometryNode::GeometryData* data, ::System::Collections::Generic::List_1<::GeometryNode::GeometryInstancePropertyBinding>* properties)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*, ::System::Collections::Generic::List_1<::GeometryNode::GeometryInstancePropertyBinding>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_SUBMIT_OFFSET))(this, data, properties);
		}

		static ::System::Single Abs(::System::Single v)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ABS_OFFSET))(v);
		}

		static ::UnityEngine::Matrix4x4 InstanceTRS(::UnityEngine::Vector3 p, ::UnityEngine::Quaternion q, ::UnityEngine::Vector3 s)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_INSTANCETRS_OFFSET))(p, q, s);
		}

		static ::UnityEngine::Bounds TransformBounds(::UnityEngine::Matrix4x4 matrix, ::UnityEngine::Bounds bounds)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_TRANSFORMBOUNDS_OFFSET))(matrix, bounds);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_RELEASE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_DISPOSE_OFFSET))(this);
		}
	};
}
