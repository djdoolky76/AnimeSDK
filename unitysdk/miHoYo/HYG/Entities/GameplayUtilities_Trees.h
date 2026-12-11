#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETDROPCOUNT_1_OFFSET UNITYSDK_OFFSET(0x9B911A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x9B910C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETENTITY_OFFSET UNITYSDK_OFFSET(0x9B91000)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETFRUITCOUNT_1_OFFSET UNITYSDK_OFFSET(0x9B914E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETFRUITCOUNT_OFFSET UNITYSDK_OFFSET(0x9B91400)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Trees_TypeDefinitionIndex = 22334;

	class GameplayUtilities_Trees : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETENTITY_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Int32 GetDropCount(::miHoYo::HYG::Entities::Entity E2119D4F273CB54E)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETDROPCOUNT_OFFSET))(E2119D4F273CB54E);
		}

		static ::System::Int32 GetDropCount_1(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETDROPCOUNT_1_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Int32 GetFruitCount(::miHoYo::HYG::Entities::Entity E2119D4F273CB54E)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETFRUITCOUNT_OFFSET))(E2119D4F273CB54E);
		}

		static ::System::Int32 GetFruitCount_1(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TREES_GETFRUITCOUNT_1_OFFSET))(FACD45542242DFC4);
		}
	};
}
