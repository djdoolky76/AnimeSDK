#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalDrawSystem.h"

namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSCREENSPACESYSTEM_GETPASSINDEX_OFFSET UNITYSDK_OFFSET(0x14D1AD60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSCREENSPACESYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1ACC0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalDrawScreenSpaceSystem_TypeDefinitionIndex = 47217;

	class DecalDrawScreenSpaceSystem : public ::UnityEngine::Rendering::Universal::DecalDrawSystem
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSCREENSPACESYSTEM__CTOR_OFFSET))(this, E2A68BFF96216418);
		}

		::System::Int32 GetPassIndex(::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalCachedChunk*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSCREENSPACESYSTEM_GETPASSINDEX_OFFSET))(this, E278A603001BEDF5);
		}
	};
}
