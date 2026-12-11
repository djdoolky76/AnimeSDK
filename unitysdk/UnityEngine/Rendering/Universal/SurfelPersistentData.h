#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELPERSISTENTDATA_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14F0E260)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELPERSISTENTDATA_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14F0EE70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0E250)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelPersistentData_TypeDefinitionIndex = 48431;

	class SurfelPersistentData : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* FreeList; // 0x10
		::UnityEngine::ComputeBuffer* SpawnIndirectBuffer; // 0x18
		::UnityEngine::ComputeBuffer* AttachmentData; // 0x20
		::UnityEngine::ComputeBuffer* TransformData; // 0x28
		::UnityEngine::ComputeBuffer* Counter; // 0x30
		::UnityEngine::ComputeBuffer* LifetimeData; // 0x38
		::UnityEngine::RenderTexture* IrradianceAtlas; // 0x40
		::UnityEngine::RenderTexture* DiffuseAtlas; // 0x48
		::UnityEngine::RenderTexture* FilteredIrradianceAtlas; // 0x50
		::UnityEngine::RenderTexture* TempDiffuseAtlas; // 0x58
		::UnityEngine::ComputeBuffer* AccelerationStructure; // 0x60
		::UnityEngine::RenderTexture* DepthAtlas; // 0x68
		::UnityEngine::ComputeBuffer* CompactCounter; // 0x70
		::UnityEngine::ComputeBuffer* RayInfoBuffer; // 0x78
		::UnityEngine::ComputeBuffer* SpawnCounter; // 0x80
		::UnityEngine::ComputeBuffer* RayCounter; // 0x88
		::Il2CppArray<::UnityEngine::ComputeBuffer*>* InUseList; // 0x90
		::UnityEngine::ComputeBuffer* IndirectBuffer; // 0x98
		::UnityEngine::ComputeBuffer* SpawnList; // 0xA0
		::System::Boolean Allocated; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void Allocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELPERSISTENTDATA_ALLOCATE_OFFSET))(this);
		}

		::System::Void Deallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELPERSISTENTDATA_DEALLOCATE_OFFSET))(this);
		}
	};
}
