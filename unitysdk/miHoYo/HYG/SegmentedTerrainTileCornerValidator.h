#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_CollectionLogicalOperation.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_SingleLogicalOperation.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_A296CC467F8FDA16_OFFSET UNITYSDK_OFFSET(0xB0FBEF0)
#define MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xB0FC3C0)
#define MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_AC9D973BC6A0596D_OFFSET UNITYSDK_OFFSET(0xB0FD790)
#define MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xB0FD590)
#define MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xB0FB490)
#define MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_FC4945F10610F96C_OFFSET UNITYSDK_OFFSET(0xB0FBFD0)
#define MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FC270)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SegmentedTerrainTileCornerValidator_TypeDefinitionIndex = 6327;

	class SegmentedTerrainTileCornerValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::System::Int32 frontSegmentSize; // 0x30
		::miHoYo::HYG::PlacementValidator_CollectionLogicalOperation frontCollectionOp; // 0x34
		::miHoYo::HYG::PlacementValidator_SingleLogicalOperation frontSingleOp; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* frontTerrainTileCorners; // 0x40
		::miHoYo::HYG::PlacementValidator_CollectionLogicalOperation backCollectionOp; // 0x48
		::miHoYo::HYG::PlacementValidator_SingleLogicalOperation backSingleOp; // 0x4C
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* backTerrainTileCorners; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, E8E827FE12F0E3B1, B8B6BC1DE267FBED);
		}

		::System::String* FC4945F10610F96C()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_FC4945F10610F96C_OFFSET))(this);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, E8E827FE12F0E3B1, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		static ::System::Boolean A296CC467F8FDA16(::CellRect E06BE1C1951878ED, ::UnityEngine::Vector2Int ED5DAD3D97B5AF89)
		{
			return ((::System::Boolean(*)(::CellRect, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_A296CC467F8FDA16_OFFSET))(E06BE1C1951878ED, ED5DAD3D97B5AF89);
		}

		::System::String* AC9D973BC6A0596D()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEGMENTEDTERRAINTILECORNERVALIDATOR_AC9D973BC6A0596D_OFFSET))(this);
		}
	};
}
