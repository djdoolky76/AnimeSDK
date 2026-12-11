#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AreaHelperDrawer.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SEASTATIONVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xB0F0C90)
#define MIHOYO_HYG_SEASTATIONVALIDATOR_E76B547D1BDA5C19_OFFSET UNITYSDK_OFFSET(0xB0F0960)
#define MIHOYO_HYG_SEASTATIONVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xB0F07E0)
#define MIHOYO_HYG_SEASTATIONVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F0DA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SeaStationValidator_TypeDefinitionIndex = 6299;

	class SeaStationValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::AreaHelperDrawer boardwalkArea; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* validBoardwalkTileCornerTypes; // 0x40
		::AreaHelperDrawer platformArea; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* validPlatformTileCornerTypes; // 0x58
		::AreaHelperDrawer surroundingArea; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* validSurroundingAreaTileCornerTypes; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASTATIONVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASTATIONVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}

		static ::System::Boolean E76B547D1BDA5C19(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* AB75C717B652256D, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* E201260A946C70B7)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASTATIONVALIDATOR_E76B547D1BDA5C19_OFFSET))(FFBD0A9F04687CA3, AB7C21B25274C244, AB75C717B652256D, E201260A946C70B7);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASTATIONVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}
	};
}
