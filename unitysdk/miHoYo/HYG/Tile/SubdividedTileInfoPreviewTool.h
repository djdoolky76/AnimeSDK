#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/SubdiviedTileInfo.h"
#include "unitysdk/miHoYo/HYG/Tile/TileContents_FittingResult.h"

namespace miHoYo::HYG::Tile { template <typename T> class TArray2D_1; }

#define MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_DRAW_OFFSET UNITYSDK_OFFSET(0xCDE65A0)
#define MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xCDE7330)
#define MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xCDE7450)
#define MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_TEST_OFFSET UNITYSDK_OFFSET(0xCDE71E0)
#define MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDE7500)
#define MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE73E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int SubdividedTileInfoPreviewTool_TypeDefinitionIndex = 16330;

	class SubdividedTileInfoPreviewTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Single* StaticGet_subtileThickness()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(SubdividedTileInfoPreviewTool_TypeDefinitionIndex)->GetStaticField(0x8F10, 1);
		}
		::System::Boolean drawWhenSelected; // 0x20
		::System::Boolean drawTileMinElevation; // 0x21
		::System::Byte _padding0[0x2];
		::UnityEngine::Color minElevationColor; // 0x24
		::System::Boolean drawTileMaxElevation; // 0x34
		::System::Byte _padding1[0x3];
		::UnityEngine::Color maxElevationColor; // 0x38
		::System::Boolean drawValidGrassUnit; // 0x48
		::System::Byte _padding2[0x3];
		::UnityEngine::Color validGrassUnitColor; // 0x4C
		::System::Boolean drawValidEntityCell; // 0x5C
		::System::Byte _padding3[0x3];
		::UnityEngine::Color validEntityCellColor; // 0x60
		::UnityEngine::Color invalidEntityCellColor; // 0x70
		::UnityEngine::Vector3 standardTilePosition; // 0x80
		::UnityEngine::Vector3 standardTileSize; // 0x8C
		::miHoYo::HYG::Tile::TArray2D_1<::miHoYo::HYG::Tile::SubdiviedTileInfo>* subdiviedTileInfos; // 0x98
		::UnityEngine::RectInt toCalRect; // 0xA0
		::System::Boolean useMaxElevation; // 0xB0
		::System::Byte _padding4[0x3];
		::miHoYo::HYG::Tile::TileContents_FittingResult result; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL__CCTOR_OFFSET))();
		}

		::System::Void Draw()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_DRAW_OFFSET))(this);
		}

		::System::Void test()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_TEST_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIDEDTILEINFOPREVIEWTOOL_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
