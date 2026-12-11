#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature_1.h"
#include "unitysdk/miHoYo/HYG/Tile/TileNavMeshSourceMask.h"
#include "unitysdk/miHoYo/HYG/Tile/TileTerrainColliderSourceMask.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class TileContents; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileConfigData_1_TypeDefinitionIndex = 11221;

	template <typename T>
	class TileConfigData_1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapCellType mapCellType; // 0x0
		::miHoYo::HYG::Tile::TileFeature_1<T> tileFeature; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileContents*>* variations; // 0x0
		::System::Boolean ignoreForMeshGrassGeneration; // 0x0
		::miHoYo::HYG::Tile::TileNavMeshSourceMask fallbackNavMeshSources; // 0x0
		::miHoYo::HYG::Tile::TileTerrainColliderSourceMask fallbackTerrainColliderSources; // 0x0
	};
}
