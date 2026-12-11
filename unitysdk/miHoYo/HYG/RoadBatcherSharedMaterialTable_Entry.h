#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RoadBatcherSharedMaterialTable_Entry_TypeDefinitionIndex = 23651;

	struct alignas(8) RoadBatcherSharedMaterialTable_Entry
	{
		::System::Int64 originalMaterialHash; // 0x10
		::System::Int32 atlasEntryKey; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* sharedMaterial; // 0x20
		::UnityEngine::Material* packedSharedMaterial; // 0x28
		::System::Single addLayerAtlasIndex; // 0x30
		::System::Single blendMaskAtlasIndex; // 0x34
		::System::Single baseAtlasIndex; // 0x38
		::System::Single roadAddLayerOn; // 0x3C
	};
}
