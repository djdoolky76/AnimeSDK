#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_CollectionLogicalOperation.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_SingleLogicalOperation.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xB1FABD0)
#define MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xB1FB5D0)
#define MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_F4BDCCEF4B9A7E54_OFFSET UNITYSDK_OFFSET(0xB1FB330)
#define MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xB1FA590)
#define MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB1FA4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TerrainTileCornerTypeValidator_TypeDefinitionIndex = 6683;

	class TerrainTileCornerTypeValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::miHoYo::HYG::PlacementValidator_CollectionLogicalOperation collectionOp; // 0x30
		::miHoYo::HYG::PlacementValidator_SingleLogicalOperation singleOp; // 0x34
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* terrainTileCorners; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, E8E827FE12F0E3B1, B8B6BC1DE267FBED);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::String* F4BDCCEF4B9A7E54()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_F4BDCCEF4B9A7E54_OFFSET))(this);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTILECORNERTYPEVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}
	};
}
