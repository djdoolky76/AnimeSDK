#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/RewardItemData_AttachEntityInfoOneofCase.h"
#include "unitysdk/Proto/RewardItemData_DetailOneofCase.h"
#include "unitysdk/Proto/RewardItemData_SizeScaleOptOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/CropPlantInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FoodInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ItemFunctionAreaInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/NpcHouseAnchorInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PhotoInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlantInfoWrapper.h"

namespace Proto { class RewardItemData; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xAB446E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xAB44D20)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xAB444F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAB44920)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xAB44A20)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int RewardItemDataWrapper_TypeDefinitionIndex = 4222;

	struct alignas(4) RewardItemDataWrapper
	{
		::System::UInt32 itemConfigID; // 0x10
		::System::UInt32 count; // 0x14
		::Proto::RewardItemData_DetailOneofCase detailCase; // 0x18
		::System::UInt32 starLevel; // 0x1C
		::miHoYo::HYG::Entities::DataWrapper::CropPlantInfoWrapper cropPlant; // 0x20
		::miHoYo::HYG::Entities::DataWrapper::FoodInfoWrapper food; // 0x58
		::miHoYo::HYG::Entities::DataWrapper::PlantInfoWrapper plant; // 0xA8
		::miHoYo::HYG::Entities::DataWrapper::NpcHouseAnchorInfoWrapper npcHouseAnchor; // 0xD8
		::miHoYo::HYG::Entities::DataWrapper::PhotoInfoWrapper photo; // 0xDC
		::Proto::RewardItemData_SizeScaleOptOneofCase sizeScaleOptCase; // 0xEC
		::System::Single sizeScale; // 0xF0
		::Proto::RewardItemData_AttachEntityInfoOneofCase attachEntityInfoCase; // 0xF4
		::miHoYo::HYG::Entities::DataWrapper::ItemFunctionAreaInfoWrapper functionAreaInfo; // 0xF8

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::RewardItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_1(::Proto::RewardItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_REWARDITEMDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
