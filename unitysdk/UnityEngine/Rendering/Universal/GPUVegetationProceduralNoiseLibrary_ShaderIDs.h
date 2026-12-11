#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A248D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationProceduralNoiseLibrary_ShaderIDs_TypeDefinitionIndex = 20197;

	class GPUVegetationProceduralNoiseLibrary_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__tex_vege_blue_noise()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationProceduralNoiseLibrary_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x5FAC, 1);
		}
		static ::System::Int32* StaticGet__pc_tex_res_procedural_scatter_noise_atlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationProceduralNoiseLibrary_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x5FB0, 1);
		}
		static ::System::Int32* StaticGet__tex_procedural_scatter_noise_atlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationProceduralNoiseLibrary_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x5FB4, 1);
		}
		static ::System::Int32* StaticGet__tex_res_vege_blue_noise()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationProceduralNoiseLibrary_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x5FB8, 1);
		}
		static ::System::Int32* StaticGet__pc_num_rects_per_row__procedural_scatter_noise_atlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationProceduralNoiseLibrary_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x5FBC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPROCEDURALNOISELIBRARY_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
