#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D64BF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BeachTerrainPersistentData_ShaderConstants_TypeDefinitionIndex = 47452;

	class BeachTerrainPersistentData_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__SceneDepthCopy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAE18, 1);
		}
		static ::System::Int32* StaticGet__BeachTerrainBlendActive()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAE1C, 1);
		}
		static ::System::Int32* StaticGet__SceneGBuffer2Copy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAE20, 1);
		}
		static ::System::Int32* StaticGet__BeachPatchCacheTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAE24, 1);
		}
		static ::System::Int32* StaticGet__SceneGBuffer0Copy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAE28, 1);
		}
		static ::System::Int32* StaticGet__SceneGBuffer1Copy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAE2C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
