#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FoodActionType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_ENTITIES_HOLDINGFOODCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB72AB40)
#define MIHOYO_HYG_ENTITIES_HOLDINGFOODCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB72AC40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldingFoodConfig_TypeDefinitionIndex = 8588;

	class HoldingFoodConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::FoodActionType, ::miHoYo::HYG::GameplayTags::GameplayTag>* foodATLMap; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag foodContainerTag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDINGFOODCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDINGFOODCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
