#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY_BIND_TEX_PROCEDURAL_SCATTER_NOISE_ATLAS_OFFSET UNITYSDK_OFFSET(0x8A246A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY_BIND_TEX_RES_VEGE_BLUE_NOISE_OFFSET UNITYSDK_OFFSET(0x8A244A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0x8A248C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationProceduralNoiseLibrary_TypeDefinitionIndex = 20199;

	class GPUVegetationProceduralNoiseLibrary : public ::System::Object
	{
	public:
		::UnityEngine::Texture2D* _tex_res_vege_blue_noise; // 0x10
		::UnityEngine::Texture2D* _tex_procedural_scatter_noise_atlas; // 0x18
		::System::Int32 _pc_num_rects_per_row__procedural_scatter_noise_atlas; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY__CTOR_OFFSET))(this);
		}

		::System::Void Bind_tex_res_vege_blue_noise(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* F6CD076F48C9FDE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY_BIND_TEX_RES_VEGE_BLUE_NOISE_OFFSET))(this, BA7C6ED53DB25D8F, F6CD076F48C9FDE8);
		}

		::System::Void Bind_tex_procedural_scatter_noise_atlas(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* F6CD076F48C9FDE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY_BIND_TEX_PROCEDURAL_SCATTER_NOISE_ATLAS_OFFSET))(this, BA7C6ED53DB25D8F, F6CD076F48C9FDE8);
		}
	};
}
