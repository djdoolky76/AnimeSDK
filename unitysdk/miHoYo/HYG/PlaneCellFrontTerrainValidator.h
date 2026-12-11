#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_CollectionLogicalOperation.h"
#include "unitysdk/miHoYo/HYG/PlacementValidator_SingleLogicalOperation.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xD1246A0)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_AF3C107AAC484693_OFFSET UNITYSDK_OFFSET(0xD1238D0)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_B6AE7074334B51CC_OFFSET UNITYSDK_OFFSET(0xD123FD0)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_EC731D78FE61EB09_OFFSET UNITYSDK_OFFSET(0xD123DB0)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_F0E6A97B579A4D0F_OFFSET UNITYSDK_OFFSET(0xD124150)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_F3F8334DDFB2E2FA_OFFSET UNITYSDK_OFFSET(0xD124380)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_F4BDCCEF4B9A7E54_OFFSET UNITYSDK_OFFSET(0xD124490)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xD1239F0)
#define MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD123820)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneCellFrontTerrainValidator_TypeDefinitionIndex = 17359;

	class PlaneCellFrontTerrainValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::miHoYo::HYG::PlacementValidator_CollectionLogicalOperation collectionOp; // 0x30
		::miHoYo::HYG::PlacementValidator_SingleLogicalOperation singleOp; // 0x34
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* mapCellTypes; // 0x38
		::System::Int32 frontExtendCount; // 0x40
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::HashSet_1<::System::Int32>* FE5384F96B853659; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::FaceDir AF3C107AAC484693(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5)
		{
			return ((::miHoYo::HYG::FaceDir(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_AF3C107AAC484693_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}

		::System::Void EC731D78FE61EB09()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_EC731D78FE61EB09_OFFSET))(this);
		}

		::System::String* F3F8334DDFB2E2FA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_F3F8334DDFB2E2FA_OFFSET))(this);
		}

		::System::String* F4BDCCEF4B9A7E54()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_F4BDCCEF4B9A7E54_OFFSET))(this);
		}

		::CellRect B6AE7074334B51CC(::CellRect BB2E325B9726C20E, ::miHoYo::HYG::FaceDir ED4B12631B2B3AC2)
		{
			return ((::CellRect(*)(::PVOID, ::CellRect, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_B6AE7074334B51CC_OFFSET))(this, BB2E325B9726C20E, ED4B12631B2B3AC2);
		}

		::miHoYo::HYG::MapCellType F0E6A97B579A4D0F(::UnityEngine::Vector2Int ED5DAD3D97B5AF89)
		{
			return ((::miHoYo::HYG::MapCellType(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_F0E6A97B579A4D0F_OFFSET))(this, ED5DAD3D97B5AF89);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANECELLFRONTTERRAINVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}
	};
}
