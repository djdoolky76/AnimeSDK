#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalDrawSystem.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalTechnique.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWERRORSYSTEM_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x14E41710)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWERRORSYSTEM_GETPASSINDEX_OFFSET UNITYSDK_OFFSET(0x14E41610)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWERRORSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E41680)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalDrawErrorSystem_TypeDefinitionIndex = 47958;

	class DecalDrawErrorSystem : public ::UnityEngine::Rendering::Universal::DecalDrawSystem
	{
	public:
		::UnityEngine::Rendering::Universal::DecalTechnique m_Technique; // 0x40

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418, ::UnityEngine::Rendering::Universal::DecalTechnique F31F44C6E6FC508D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*, ::UnityEngine::Rendering::Universal::DecalTechnique))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWERRORSYSTEM__CTOR_OFFSET))(this, E2A68BFF96216418, F31F44C6E6FC508D);
		}

		::System::Int32 GetPassIndex(::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalCachedChunk*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWERRORSYSTEM_GETPASSINDEX_OFFSET))(this, E278A603001BEDF5);
		}

		::UnityEngine::Material* GetMaterial(::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityChunk*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWERRORSYSTEM_GETMATERIAL_OFFSET))(this, A52C5A3F05A32614);
		}
	};
}
