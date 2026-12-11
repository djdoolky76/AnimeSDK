#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceCullingFlags.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceCullingMaterialTest.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceCullingTest.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceMaterialConfig.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceTriangleCullingConfig.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingSubMeshFlagsConfig.h"
#include "unitysdk/UnityEngine/Rendering/LODParameters.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int RayTracingInstanceCullingConfig_TypeDefinitionIndex = 52566;

	struct alignas(8) RayTracingInstanceCullingConfig
	{
		::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingFlags flags; // 0x10
		::UnityEngine::Vector3 sphereCenter; // 0x14
		::System::Single sphereRadius; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Plane>* planes; // 0x28
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingTest>* instanceTests; // 0x30
		::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingMaterialTest materialTest; // 0x38
		::UnityEngine::Experimental::Rendering::RayTracingInstanceMaterialConfig transparentMaterialConfig; // 0x48
		::UnityEngine::Experimental::Rendering::RayTracingInstanceMaterialConfig alphaTestedMaterialConfig; // 0x60
		::UnityEngine::Experimental::Rendering::RayTracingSubMeshFlagsConfig subMeshFlagsConfig; // 0x78
		::System::Byte _padding1[0x4];
		::UnityEngine::Experimental::Rendering::RayTracingInstanceTriangleCullingConfig triangleCullingConfig; // 0x88
		::UnityEngine::Rendering::LODParameters lodParameters; // 0x98
	};
}
