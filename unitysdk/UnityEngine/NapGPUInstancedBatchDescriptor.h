#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MotionVectorGenerationMode.h"
#include "unitysdk/UnityEngine/NapGPUInstancedDataMode.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_NAPGPUINSTANCEDBATCHDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA377B0)

namespace UnityEngine
{
	inline static constexpr unsigned int NapGPUInstancedBatchDescriptor_TypeDefinitionIndex = 18359;

	struct alignas(8) NapGPUInstancedBatchDescriptor
	{
		::UnityEngine::Mesh* mesh; // 0x10
		::System::Int32 subMesh; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* material; // 0x20
		::UnityEngine::Bounds localBounds; // 0x28
		::UnityEngine::NapGPUInstancedDataMode dataMode; // 0x40
		::System::Int32 layer; // 0x44
		::System::UInt32 renderingLayerMask; // 0x48
		::UnityEngine::Rendering::ShadowCastingMode shadowCastingMode; // 0x4C
		::System::Boolean receiveShadows; // 0x50
		::System::Byte _padding1[0x3];
		::UnityEngine::MotionVectorGenerationMode motionVectorGenerationMode; // 0x54
		::UnityEngine::Rendering::LightProbeUsage lightProbeUsage; // 0x58
		::UnityEngine::Rendering::ReflectionProbeUsage reflectionProbeUsage; // 0x5C

		::System::Void _ctor(::UnityEngine::Mesh* mesh, ::System::Int32 subMesh, ::UnityEngine::Material* material, ::UnityEngine::Bounds localBounds, ::UnityEngine::NapGPUInstancedDataMode dataMode)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::UnityEngine::NapGPUInstancedDataMode))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPGPUINSTANCEDBATCHDESCRIPTOR__CTOR_OFFSET))(this, mesh, subMesh, material, localBounds, dataMode);
		}
	};
}
