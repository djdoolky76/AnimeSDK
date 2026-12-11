#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchMeshID.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_BRGLodMeshUpdate_TypeDefinitionIndex = 52605;

	struct alignas(4) BatchRendererGroup_BRGLodMeshUpdate
	{
		::UnityEngine::Rendering::BatchMeshID mesh0; // 0x10
		::UnityEngine::Rendering::BatchMeshID mesh1; // 0x14
		::UnityEngine::Rendering::BatchMeshID mesh2; // 0x18
		::UnityEngine::Rendering::BatchMeshID mesh3; // 0x1C
		::System::Byte dist0; // 0x20
		::System::Byte dist1; // 0x21
		::System::Byte dist2; // 0x22
		::System::Byte dist3; // 0x23
	};
}
