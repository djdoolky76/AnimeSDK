#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalCulledChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLEDSYSTEM_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D3CBE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLEDSYSTEM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D3CA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLEDSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3CC70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalUpdateCulledSystem_TypeDefinitionIndex = 47298;

	class DecalUpdateCulledSystem : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_EntityManager; // 0x10
		::UnityEngine::Rendering::ProfilingSampler* m_Sampler; // 0x18

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLEDSYSTEM__CTOR_OFFSET))(this, E2A68BFF96216418);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLEDSYSTEM_EXECUTE_OFFSET))(this);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::Universal::DecalCulledChunk* F29F7310FFA2837C, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalCulledChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECULLEDSYSTEM_EXECUTE_1_OFFSET))(this, F29F7310FFA2837C, A8641AFB2F850245);
		}
	};
}
