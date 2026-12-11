#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Experimental::Rendering { class XRPass; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_CREATEOCCLUSIONMESHCOMBINED_OFFSET UNITYSDK_OFFSET(0x14C802C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_GET_HASVALIDOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x14C80B50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_ISOCCLUSIONMESHSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14C80140)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_RENDEROCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x14C80A40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x14C80B70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_TRYGETOCCLUSIONMESHCOMBINEDHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C80180)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_UPDATECOMBINEDMESH_OFFSET UNITYSDK_OFFSET(0x14C80110)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C800E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH__CTOR_OFFSET UNITYSDK_OFFSET(0x14C80B10)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XROcclusionMesh_TypeDefinitionIndex = 54146;

	class XROcclusionMesh : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_k_OcclusionMeshProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(XROcclusionMesh_TypeDefinitionIndex)->GetStaticField(0x28290, 2);
		}
		::UnityEngine::Material* m_Material; // 0x10
		::UnityEngine::Experimental::Rendering::XRPass* m_Pass; // 0x18
		::UnityEngine::Mesh* m_CombinedMesh; // 0x20
		::System::Int32 m_CombinedMeshHashCode; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Experimental::Rendering::XRPass* A12DE1F76B2EFDC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::XRPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH__CTOR_OFFSET))(this, A12DE1F76B2EFDC5);
		}

		::System::Void UpdateCombinedMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_UPDATECOMBINEDMESH_OFFSET))(this);
		}

		::System::Void RenderOcclusionMesh(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_RENDEROCCLUSIONMESH_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean IsOcclusionMeshSupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_ISOCCLUSIONMESHSUPPORTED_OFFSET))(this);
		}

		::System::Boolean TryGetOcclusionMeshCombinedHashCode(::System::Int32& FF54D804B60E0384)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_TRYGETOCCLUSIONMESHCOMBINEDHASHCODE_OFFSET))(this, FF54D804B60E0384);
		}

		::System::Boolean get_hasValidOcclusionMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_GET_HASVALIDOCCLUSIONMESH_OFFSET))(this);
		}

		::System::Void CreateOcclusionMeshCombined()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_CREATEOCCLUSIONMESHCOMBINED_OFFSET))(this);
		}

		::System::Void SetMaterial(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XROCCLUSIONMESH_SETMATERIAL_OFFSET))(this, F1CD1F88EA7405C7);
		}
	};
}
