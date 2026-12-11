#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalCulledChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D845E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D84510)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM_GETSCENECULLINGMASKFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x14D84720)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D846E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalSkipCulledSystem_TypeDefinitionIndex = 47539;

	class DecalSkipCulledSystem : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_EntityManager; // 0x10
		::UnityEngine::Camera* m_Camera; // 0x18
		::UnityEngine::Rendering::ProfilingSampler* m_Sampler; // 0x20

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM__CTOR_OFFSET))(this, E2A68BFF96216418);
		}

		::System::Void Execute(::UnityEngine::Rendering::Universal::DecalCulledChunk* F29F7310FFA2837C, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalCulledChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM_EXECUTE_OFFSET))(this, F29F7310FFA2837C, A8641AFB2F850245);
		}

		::System::Void Execute_1(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM_EXECUTE_1_OFFSET))(this, F5E5245F24835D14);
		}

		static ::System::UInt64 GetSceneCullingMaskFromCamera(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::UInt64(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSKIPCULLEDSYSTEM_GETSCENECULLINGMASKFROMCAMERA_OFFSET))(F5E5245F24835D14);
		}
	};
}
