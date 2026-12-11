#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_ALLOCATEBLENDTARGETS_OFFSET UNITYSDK_OFFSET(0x14D967F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_ALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14D96E10)
#define UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14D96E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_RELEASEBLENDTARGETS_OFFSET UNITYSDK_OFFSET(0x14D96C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D96F30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HeightMapTerrainPersistentData_TypeDefinitionIndex = 47574;

	class HeightMapTerrainPersistentData : public ::System::Object
	{
	public:
		::UnityEngine::Material* depthRepairMaterial; // 0x10
		::UnityEngine::ComputeBuffer* drawIndirectArgs; // 0x18
		::UnityEngine::RenderTexture* sceneGBuffer1Copy; // 0x20
		::UnityEngine::RenderTexture* sceneGBuffer2Copy; // 0x28
		::UnityEngine::RenderTexture* sceneDepthCopy; // 0x30
		::UnityEngine::Material* forwardTerrainMaterial; // 0x38
		::UnityEngine::RenderTexture* sceneGBuffer0Copy; // 0x40
		::UnityEngine::RenderTexture* postTerrainDepthCopy; // 0x48
		::UnityEngine::Material* heightMapTerrainMaterial; // 0x50
		::UnityEngine::ComputeShader* depthDownsampleCS; // 0x58
		::UnityEngine::Mesh* terrainPatchMesh; // 0x60
		::UnityEngine::RenderTexture* terrainPatchCacheTexture; // 0x68
		::System::Int32 terrainBlendDownsample; // 0x70
		::System::Boolean forwardMode; // 0x74
		::System::Boolean useGatherDepthDownsample; // 0x75
		::System::Boolean enableDraw; // 0x76
		::System::Boolean enableTerrainBlend; // 0x77
		::System::Int32 depthDownsampleKernel; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void AllocateBlendTargets(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 B4F1C65AB811C14D, ::System::Int32 F1B5FFA058785DC5, ::System::Boolean AF96C6EB17A8A17A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_ALLOCATEBLENDTARGETS_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, B4F1C65AB811C14D, F1B5FFA058785DC5, AF96C6EB17A8A17A);
		}

		::System::Void ReleaseBlendTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_RELEASEBLENDTARGETS_OFFSET))(this);
		}

		::System::Boolean AllocateTargets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_ALLOCATETARGETS_OFFSET))(this);
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HEIGHTMAPTERRAINPERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}
	};
}
