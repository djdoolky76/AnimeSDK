#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class IRenderGraphResource; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class IRenderGraphResourcePool; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphResourceRegistry_ResourceCallback; }
namespace UnityEngine::Rendering { template <typename T> class DynamicArray_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14CE6920)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CE8C00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA_PURGEUNUSEDGRAPHICSRESOURCES_OFFSET UNITYSDK_OFFSET(0x14CE6690)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE9240)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphResourceRegistry_RenderGraphResourcesData_TypeDefinitionIndex = 54446;

	class RenderGraphResourceRegistry_RenderGraphResourcesData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResourcePool* pool; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry_ResourceCallback* createResourceCallback; // 0x18
		::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResource*>* resourceArray; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry_ResourceCallback* releaseResourceCallback; // 0x28
		::System::Int32 sharedResourcesCount; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA__CTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Boolean EB145237AA5B4D27, ::System::Int32 E78FB1320DABBB46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA_CLEAR_OFFSET))(this, EB145237AA5B4D27, E78FB1320DABBB46);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA_CLEANUP_OFFSET))(this);
		}

		::System::Void PurgeUnusedGraphicsResources(::System::Int32 E78FB1320DABBB46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RENDERGRAPHRESOURCESDATA_PURGEUNUSEDGRAPHICSRESOURCES_OFFSET))(this, E78FB1320DABBB46);
		}
	};
}
