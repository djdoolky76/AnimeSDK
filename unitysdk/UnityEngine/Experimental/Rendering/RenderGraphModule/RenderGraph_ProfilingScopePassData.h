#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PROFILINGSCOPEPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE3430)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph_ProfilingScopePassData_TypeDefinitionIndex = 54430;

	class RenderGraph_ProfilingScopePassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* sampler; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PROFILINGSCOPEPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
