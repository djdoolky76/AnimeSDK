#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalCulledChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D3C7F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D3C680)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_GETSCENECULLINGMASKFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x14D3C670)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_GET_BOUNDINGDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D3C630)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_SET_BOUNDINGDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D3C970)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3C9B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalUpdateCullingGroupSystem_TypeDefinitionIndex = 47296;

	class DecalUpdateCullingGroupSystem : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_EntityManager; // 0x10
		::UnityEngine::Camera* m_Camera; // 0x18
		::Il2CppArray<::System::Single>* m_BoundingDistance; // 0x20
		::UnityEngine::Rendering::ProfilingSampler* m_Sampler; // 0x28

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418, ::System::Single FCE58A11F03662AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM__CTOR_OFFSET))(this, E2A68BFF96216418, FCE58A11F03662AB);
		}

		::System::Single get_boundingDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_GET_BOUNDINGDISTANCE_OFFSET))(this);
		}

		static ::System::UInt64 GetSceneCullingMaskFromCamera(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::UInt64(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_GETSCENECULLINGMASKFROMCAMERA_OFFSET))(F5E5245F24835D14);
		}

		::System::Void Execute(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_EXECUTE_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::Universal::DecalCachedChunk* B6216840BD7FEFDA, ::UnityEngine::Rendering::Universal::DecalCulledChunk* F29F7310FFA2837C, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalCulledChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_EXECUTE_1_OFFSET))(this, B6216840BD7FEFDA, F29F7310FFA2837C, A8641AFB2F850245);
		}

		::System::Void set_boundingDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLINGGROUPSYSTEM_SET_BOUNDINGDISTANCE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
