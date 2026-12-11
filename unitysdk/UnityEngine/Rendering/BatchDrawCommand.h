#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchDrawCommandFlags.h"
#include "unitysdk/UnityEngine/Rendering/BatchID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMaterialID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMeshID.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchDrawCommand_TypeDefinitionIndex = 52003;

	struct alignas(4) BatchDrawCommand
	{
		::System::UInt32 visibleOffset; // 0x10
		::System::UInt32 visibleCount; // 0x14
		::UnityEngine::Rendering::BatchID batchID; // 0x18
		::UnityEngine::Rendering::BatchMaterialID materialID; // 0x1C
		::UnityEngine::Rendering::BatchMeshID meshID; // 0x20
		::System::UInt16 submeshIndex; // 0x24
		::System::UInt16 splitVisibilityMask; // 0x26
		::UnityEngine::Rendering::BatchDrawCommandFlags flags; // 0x28
		::System::Int32 sortingPosition; // 0x2C
	};
}
