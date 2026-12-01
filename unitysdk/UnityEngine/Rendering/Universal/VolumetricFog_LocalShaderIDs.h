#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOG_LOCALSHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFA5FB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VolumetricFog_LocalShaderIDs_TypeDefinitionIndex = 28044;

	class VolumetricFog_LocalShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__DensityAndDistortionTilling()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFog_LocalShaderIDs_TypeDefinitionIndex)->GetStaticField(0x6170);
		}
		static ::System::Int32* StaticGet__PanDirectionAndSpeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFog_LocalShaderIDs_TypeDefinitionIndex)->GetStaticField(0x6174);
		}
		static ::System::Int32* StaticGet__DistortionTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFog_LocalShaderIDs_TypeDefinitionIndex)->GetStaticField(0x6178);
		}
		static ::System::Int32* StaticGet__DensityTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFog_LocalShaderIDs_TypeDefinitionIndex)->GetStaticField(0x617C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICFOG_LOCALSHADERIDS__CCTOR_OFFSET))();
		}
	};
}
