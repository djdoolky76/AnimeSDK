#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_ALLOCATEBLENDTARGETS_OFFSET UNITYSDK_OFFSET(0x14D647E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14D64BE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_RELEASEBLENDTARGETS_OFFSET UNITYSDK_OFFSET(0x14D645E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D64BD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BeachTerrainPersistentData_TypeDefinitionIndex = 47453;

	class BeachTerrainPersistentData : public ::System::Object
	{
	public:
		::UnityEngine::Material* beachTerrainMaterial; // 0x10
		::UnityEngine::RenderTexture* sceneGBuffer2Copy; // 0x18
		::UnityEngine::Material* tidalBeachTerrainMaterial; // 0x20
		::UnityEngine::RenderTexture* sceneDepthCopy; // 0x28
		::UnityEngine::RenderTexture* tidalBeachPatchCacheTexture; // 0x30
		::UnityEngine::ComputeBuffer* tidalDrawIndirectArgs; // 0x38
		::UnityEngine::RenderTexture* sceneGBuffer0Copy; // 0x40
		::UnityEngine::ComputeBuffer* drawIndirectArgs; // 0x48
		::UnityEngine::Mesh* beachPatchMesh; // 0x50
		::UnityEngine::RenderTexture* beachPatchCacheTexture; // 0x58
		::UnityEngine::RenderTexture* sceneGBuffer1Copy; // 0x60
		::System::Boolean enableDraw; // 0x68
		::System::Boolean enableTerrainBlend; // 0x69

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void ReleaseBlendTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_RELEASEBLENDTARGETS_OFFSET))(this);
		}

		::System::Void AllocateBlendTargets(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 B4F1C65AB811C14D, ::System::Int32 F1B5FFA058785DC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_ALLOCATEBLENDTARGETS_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, B4F1C65AB811C14D, F1B5FFA058785DC5);
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BEACHTERRAINPERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}
	};
}
