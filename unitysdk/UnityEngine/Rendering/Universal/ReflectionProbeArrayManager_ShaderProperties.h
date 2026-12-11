#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SHADERPROPERTIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14ED3AA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex = 48308;

	class ReflectionProbeArrayManager_ShaderProperties : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_Mip0Sampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0x29CF0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_UpdateReflectionProbeAtlasSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0x29CF8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_MipOtherSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0x29D00, 2);
		}
		static ::System::Int32* StaticGet_WaterProbePosition()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFC0, 1);
		}
		static ::System::Int32* StaticGet__SubId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFC4, 1);
		}
		static ::System::Int32* StaticGet__Octamap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFC8, 1);
		}
		static ::System::Int32* StaticGet_ScaleOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFCC, 1);
		}
		static ::System::Int32* StaticGet__Cubemap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFD0, 1);
		}
		static ::System::Int32* StaticGet__CubemapSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFD4, 1);
		}
		static ::System::Int32* StaticGet_Count()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFD8, 1);
		}
		static ::System::Int32* StaticGet_WaterProbeBoxMin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFDC, 1);
		}
		static ::System::Int32* StaticGet_BoxMax()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFE0, 1);
		}
		static ::System::Int32* StaticGet_ArrayIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFE4, 1);
		}
		static ::System::Int32* StaticGet_ProbePosition()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFE8, 1);
		}
		static ::System::Int32* StaticGet_BoxMin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFEC, 1);
		}
		static ::System::Int32* StaticGet_WaterProbeBoxMax()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFF0, 1);
		}
		static ::System::Int32* StaticGet__OctamapSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFF4, 1);
		}
		static ::System::Int32* StaticGet_WaterProbeParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFF8, 1);
		}
		static ::System::Int32* StaticGet_WaterProbeScaleOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBFFC, 1);
		}
		static ::System::Int32* StaticGet__PrefilterRoughness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xC000, 1);
		}
		static ::System::Int32* StaticGet_ArrayAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xC004, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SHADERPROPERTIES__CCTOR_OFFSET))();
		}
	};
}
