#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D96F40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex = 47573;

	class HeightMapTerrainPersistentData_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__PostTerrainDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB328, 1);
		}
		static ::System::Int32* StaticGet__SceneGBuffer1Copy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB32C, 1);
		}
		static ::System::Int32* StaticGet__SceneDepthCopy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB330, 1);
		}
		static ::System::Int32* StaticGet__SceneGBuffer0Copy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB334, 1);
		}
		static ::System::Int32* StaticGet__TerrainWorldSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB338, 1);
		}
		static ::System::Int32* StaticGet__SceneGBuffer4()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB33C, 1);
		}
		static ::System::Int32* StaticGet__TerrainStartHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB340, 1);
		}
		static ::System::Int32* StaticGet__BeachPatchCacheTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB344, 1);
		}
		static ::System::Int32* StaticGet__SceneGBuffer2Copy()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB348, 1);
		}
		static ::System::Int32* StaticGet__TerrainHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainPersistentData_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB34C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
