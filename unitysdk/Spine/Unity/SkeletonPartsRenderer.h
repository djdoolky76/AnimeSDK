#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Spine/Unity/SubmeshInstruction.h"

namespace Spine { template <typename T> class ExposedList_1; }
namespace Spine::Unity { class MeshGenerator; }
namespace Spine::Unity { class MeshRendererBuffers; }
namespace Spine::Unity { class SkeletonPartsRenderer_SkeletonPartsRendererDelegate; }
namespace Spine::Unity { class SkeletonRendererInstruction; }
namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define SPINE_UNITY_SKELETONPARTSRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x145498A0)
#define SPINE_UNITY_SKELETONPARTSRENDERER_CLEARMESH_OFFSET UNITYSDK_OFFSET(0x1453DE10)
#define SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x14549910)
#define SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHGENERATOR_OFFSET UNITYSDK_OFFSET(0x1453D8A0)
#define SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0x1453D2E0)
#define SPINE_UNITY_SKELETONPARTSRENDERER_LAZYINTIALIZE_OFFSET UNITYSDK_OFFSET(0x14549500)
#define SPINE_UNITY_SKELETONPARTSRENDERER_NEWPARTSRENDERERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1453E740)
#define SPINE_UNITY_SKELETONPARTSRENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14549930)
#define SPINE_UNITY_SKELETONPARTSRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x14549490)
#define SPINE_UNITY_SKELETONPARTSRENDERER_RENDERPARTS_OFFSET UNITYSDK_OFFSET(0x1453D900)
#define SPINE_UNITY_SKELETONPARTSRENDERER_SETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x1453D8C0)
#define SPINE_UNITY_SKELETONPARTSRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14549710)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonPartsRenderer_TypeDefinitionIndex = 58868;

	class SkeletonPartsRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Spine::Unity::MeshGenerator* meshGenerator; // 0x20
		::UnityEngine::MeshRenderer* meshRenderer; // 0x28
		::UnityEngine::MeshFilter* meshFilter; // 0x30
		::Spine::Unity::SkeletonPartsRenderer_SkeletonPartsRendererDelegate* OnMeshAndMaterialsUpdated; // 0x38
		::Spine::Unity::MeshRendererBuffers* buffers; // 0x40
		::Spine::Unity::SkeletonRendererInstruction* currentInstructions; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void remove_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonPartsRenderer_SkeletonPartsRendererDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonPartsRenderer_SkeletonPartsRendererDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetPropertyBlock(::UnityEngine::MaterialPropertyBlock* F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_SETPROPERTYBLOCK_OFFSET))(this, F4CE6AF6A840A203);
		}

		::UnityEngine::MeshRenderer* get_MeshRenderer()
		{
			return ((::UnityEngine::MeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHRENDERER_OFFSET))(this);
		}

		::System::Void LazyIntialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_LAZYINTIALIZE_OFFSET))(this);
		}

		::System::Void add_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonPartsRenderer_SkeletonPartsRendererDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonPartsRenderer_SkeletonPartsRendererDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::MeshFilter* get_MeshFilter()
		{
			return ((::UnityEngine::MeshFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHFILTER_OFFSET))(this);
		}

		static ::Spine::Unity::SkeletonPartsRenderer* NewPartsRendererGameObject(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2, ::System::Int32 A897C393159CBC49)
		{
			return ((::Spine::Unity::SkeletonPartsRenderer*(*)(::UnityEngine::Transform*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_NEWPARTSRENDERERGAMEOBJECT_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2, A897C393159CBC49);
		}

		::System::Void ClearMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_CLEARMESH_OFFSET))(this);
		}

		::System::Void RenderParts(::Spine::ExposedList_1<::Spine::Unity::SubmeshInstruction>* A0782A8DCC4C725C, ::System::Int32 EDCCCD5BC6536151, ::System::Int32 E66AD0042EAE48A9)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::ExposedList_1<::Spine::Unity::SubmeshInstruction>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_RENDERPARTS_OFFSET))(this, A0782A8DCC4C725C, EDCCCD5BC6536151, E66AD0042EAE48A9);
		}

		::Spine::Unity::MeshGenerator* get_MeshGenerator()
		{
			return ((::Spine::Unity::MeshGenerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_GET_MESHGENERATOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONPARTSRENDERER_ONDESTROY_OFFSET))(this);
		}
	};
}
