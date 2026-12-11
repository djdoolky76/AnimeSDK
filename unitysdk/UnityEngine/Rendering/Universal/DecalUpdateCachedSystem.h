#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DB5840)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DB56E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB5680)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalUpdateCachedSystem_TypeDefinitionIndex = 47651;

	class DecalUpdateCachedSystem : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* m_SamplerJob; // 0x10
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_EntityManager; // 0x18
		::UnityEngine::Rendering::ProfilingSampler* m_Sampler; // 0x20

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM__CTOR_OFFSET))(this, E2A68BFF96216418);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_EXECUTE_OFFSET))(this);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::Universal::DecalEntityChunk* F45EFAAAA2CF8DA3, ::UnityEngine::Rendering::Universal::DecalCachedChunk* B6216840BD7FEFDA, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityChunk*, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALUPDATECACHEDSYSTEM_EXECUTE_1_OFFSET))(this, F45EFAAAA2CF8DA3, B6216840BD7FEFDA, A8641AFB2F850245);
		}
	};
}
