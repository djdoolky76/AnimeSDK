#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Unity/Mathematics/float2.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES_BINDTOCOMPUTEKERNEL_OFFSET UNITYSDK_OFFSET(0x14D52E00)
#define UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES_SETUP_OFFSET UNITYSDK_OFFSET(0x14D52C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D52C60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HiZCullingPersistentData_HiZTestingResources_TypeDefinitionIndex = 47387;

	class HiZCullingPersistentData_HiZTestingResources : public ::System::Object
	{
	public:
		::UnityEngine::RenderTexture* m_rtHiZ; // 0x10
		::UnityEngine::Matrix4x4 hizNonJitteredVP; // 0x18
		::UnityEngine::Vector4 cameraTextureSize; // 0x58
		::UnityEngine::Vector4 hizMipFactor; // 0x68
		::UnityEngine::Vector4 hizTextureSize; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES__CTOR_OFFSET))(this);
		}

		::System::Void Setup(::UnityEngine::Matrix4x4 EABFF2C9202CB9E1, ::Unity::Mathematics::float2 AA9AD823539AF680, ::UnityEngine::RenderTexture*& A57CD9EDB0BD59B0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::Unity::Mathematics::float2, ::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES_SETUP_OFFSET))(this, EABFF2C9202CB9E1, AA9AD823539AF680, A57CD9EDB0BD59B0);
		}

		::System::Void BindToComputeKernel(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HIZCULLINGPERSISTENTDATA_HIZTESTINGRESOURCES_BINDTOCOMPUTEKERNEL_OFFSET))(this, BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7);
		}
	};
}
