#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHPROFILINGSCOPE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14CAE7E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHPROFILINGSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CAE4C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHPROFILINGSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAE1B0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphProfilingScope_TypeDefinitionIndex = 54292;

	struct alignas(8) RenderGraphProfilingScope
	{
		::System::Boolean m_Disposed; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Rendering::ProfilingSampler* m_Sampler; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* m_RenderGraph; // 0x20

		::System::Void _ctor(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ProfilingSampler* E125C78B41575D2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ProfilingSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHPROFILINGSCOPE__CTOR_OFFSET))(this, BBB5C00340068E9A, E125C78B41575D2B);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHPROFILINGSCOPE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHPROFILINGSCOPE_DISPOSE_1_OFFSET))(this);
		}
	};
}
