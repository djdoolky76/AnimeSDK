#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainTileConfigDataTemplate_E4061D259725AA2C_TypeDefinitionIndex = 8057;

	struct alignas(8) TerrainTileConfigDataTemplate_E4061D259725AA2C
	{
		::System::String* BD71ACCE0955A570; // 0x10
		::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x18
		::UnityEngine::Vector3 BE6B880A8A179B1B; // 0x24
		::UnityEngine::Vector3 E489CAF2429B95C7; // 0x30
	};
}
