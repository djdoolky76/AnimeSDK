#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/BakedTileCondition_ConditionType.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileEdgeConnnectionDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }
namespace miHoYo::HYG::Tile { class TileIndexCondition; }

#define MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATECOLLECTION_OFFSET UNITYSDK_OFFSET(0xC8B40A0)
#define MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATECOMPAREEDGE_OFFSET UNITYSDK_OFFSET(0xC8B3BD0)
#define MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATEFALLSLOPE_OFFSET UNITYSDK_OFFSET(0xC8B3770)
#define MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC8B3F80)
#define MIHOYO_HYG_TILE_BAKEDTILECONDITION_FROMCONDITION_OFFSET UNITYSDK_OFFSET(0xC8B4270)
#define MIHOYO_HYG_TILE_BAKEDTILECONDITION_ROTATEBY_OFFSET UNITYSDK_OFFSET(0xC8B34C0)
#define MIHOYO_HYG_TILE_BAKEDTILECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC8B3760)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileCondition_TypeDefinitionIndex = 14688;

	class BakedTileCondition : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::BakedTileCondition_ConditionType type; // 0x10
		::miHoYo::HYG::Tile::EdgeDirection edge; // 0x14
		::System::Boolean has; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Tile::TileEdgeConnnectionDirection targetDirection; // 0x1C
		::System::Boolean and_; // 0x20
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedTileCondition*>* children; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONDITION__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::BakedTileCondition* RotateBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::BakedTileCondition*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONDITION_ROTATEBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Boolean EvaluateFallSlope(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATEFALLSLOPE_OFFSET))(this, B5F9B0D59C9B2BF4, F40299133D2841E7);
		}

		::System::Boolean EvaluateCompareEdge(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATECOMPAREEDGE_OFFSET))(this, B5F9B0D59C9B2BF4, F40299133D2841E7);
		}

		::System::Boolean Evaluate(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATE_OFFSET))(this, B5F9B0D59C9B2BF4, F40299133D2841E7);
		}

		::System::Boolean EvaluateCollection(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONDITION_EVALUATECOLLECTION_OFFSET))(this, B5F9B0D59C9B2BF4, F40299133D2841E7);
		}

		static ::miHoYo::HYG::Tile::BakedTileCondition* FromCondition(::miHoYo::HYG::Tile::TileIndexCondition* FB8DE5CB89BC8E69)
		{
			return ((::miHoYo::HYG::Tile::BakedTileCondition*(*)(::miHoYo::HYG::Tile::TileIndexCondition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONDITION_FROMCONDITION_OFFSET))(FB8DE5CB89BC8E69);
		}
	};
}
