#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_CollectionLogicalOperation.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_SingleLogicalOperation.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0x9E61F80)
#define MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_E613132296474970_OFFSET UNITYSDK_OFFSET(0x9E61700)
#define MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_EC731D78FE61EB09_OFFSET UNITYSDK_OFFSET(0x9E61850)
#define MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0x9E61A70)
#define MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_F4BDCCEF4B9A7E54_OFFSET UNITYSDK_OFFSET(0x9E61460)
#define MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0x9E61B20)
#define MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9E613B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneCellTerrainCellTypeValidator_TypeDefinitionIndex = 23206;

	class PlaneCellTerrainCellTypeValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::miHoYo::HYG::PlacementValidator_CollectionLogicalOperation collectionOp; // 0x30
		::miHoYo::HYG::PlacementValidator_SingleLogicalOperation singleOp; // 0x34
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* mapCellTypes; // 0x38
		::System::Collections::Generic::HashSet_1<::System::Int32>* FE5384F96B853659; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::String* F4BDCCEF4B9A7E54()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_F4BDCCEF4B9A7E54_OFFSET))(this);
		}

		::System::Boolean E613132296474970(::miHoYo::HYG::MapCellType F1C05D11F916753E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MapCellType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_E613132296474970_OFFSET))(this, F1C05D11F916753E);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, E8E827FE12F0E3B1, B8B6BC1DE267FBED);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		::System::Void EC731D78FE61EB09()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLTERRAINCELLTYPEVALIDATOR_EC731D78FE61EB09_OFFSET))(this);
		}
	};
}
