#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DistanceFieldCloud_CloudTraceResolution.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass; }
namespace UnityEngine::Rendering::Universal { class DistanceFieldCloud_DistanceFiledCloudTracingPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D784A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_CREATE_OFFSET UNITYSDK_OFFSET(0x14D780E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D77BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_LOADMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D78880)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D78460)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_TypeDefinitionIndex = 47517;

	class DistanceFieldCloud : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* m_VolumetricCloudTracingShaderRef; // 0x20
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* m_BlurComputeRef; // 0x28
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* m_UpsampleShaderRef; // 0x30
		::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass* m_AtlasUpdatePass; // 0x38
		::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass* m_TracePass; // 0x40
		::UnityEngine::Material* m_UpsampleMaterial; // 0x48
		::UnityEngine::Rendering::Universal::RenderPassEvent m_CloudPreparationEvent; // 0x50
		::System::Int32 m_CloudPreparationEventOffset; // 0x54
		::UnityEngine::Rendering::Universal::RenderPassEvent m_CloudTracingAndUpsampleEvent; // 0x58
		::System::Int32 m_CloudTracingAndUpsampleEventOffset; // 0x5C
		::System::Boolean m_EnableCloudPreparationPass; // 0x60
		::System::Byte _padding0[0x7];
		::UnityEngine::ComputeShader* _tracingCS; // 0x68
		::UnityEngine::ComputeShader* _blurCS; // 0x70
		::UnityEngine::Rendering::Universal::DistanceFieldCloud_CloudTraceResolution m_TracedResolution; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Boolean LoadMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_LOADMATERIAL_OFFSET))(this);
		}
	};
}
