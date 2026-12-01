#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderPassEvent.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraData.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/PostCullRenderingData.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace NapFire::Rendering { class NapFireCommandRenderer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::NAPRenderPipeline0 { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E755550)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E754910)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x1E7547D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7545C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NapFirePreparePass_TypeDefinitionIndex = 27047;

	class NapFirePreparePass : public ::UnityEngine::NAPRenderPipeline0::ScriptableRenderPass
	{
	public:
		::UnityEngine::NAPRenderPipeline0::ProfilingSampler* profilingSampler; // 0xA8
		::NapFire::Rendering::NapFireCommandRenderer* renderer; // 0xB0
		::System::String* profilerTag; // 0xB8
		::System::Collections::Generic::List_1<::System::Object*>* preparations; // 0xC0
		::System::Boolean active; // 0xC8
		::System::Byte _padding0[0x7];
		::UnityEngine::Rendering::RenderTargetIdentifier depth; // 0xD0
		::UnityEngine::Rendering::RenderTargetIdentifier color; // 0xF8

		::System::Void _ctor(::System::String* profilerTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::NAPRenderPipeline0::RenderPassEvent>* renderPassEventsConfig)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::NAPRenderPipeline0::RenderPassEvent>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS__CTOR_OFFSET))(this, profilerTag, renderPassEventsConfig);
		}

		::System::Boolean Setup(::UnityEngine::NAPRenderPipeline0::CameraData& data, ::UnityEngine::Rendering::RenderTargetIdentifier colorTarget, ::UnityEngine::Rendering::RenderTargetIdentifier depthTarget)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::CameraData&, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS_SETUP_OFFSET))(this, data, colorTarget, depthTarget);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext& context, ::UnityEngine::NAPRenderPipeline0::RenderingData& renderingData, ::UnityEngine::NAPRenderPipeline0::PostCullRenderingData& postCullRenderingData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::NAPRenderPipeline0::RenderingData&, ::UnityEngine::NAPRenderPipeline0::PostCullRenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS_EXECUTE_OFFSET))(this, context, renderingData, postCullRenderingData);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPFIREPREPAREPASS_DISPOSE_OFFSET))(this);
		}
	};
}
