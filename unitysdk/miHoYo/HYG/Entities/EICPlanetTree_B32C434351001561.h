#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EICObjectTemplate; }

#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_B32C434351001561_F7D6697A50DA9865_OFFSET UNITYSDK_OFFSET(0xCA0C500)
#define MIHOYO_HYG_ENTITIES_EICPLANETTREE_B32C434351001561__CTOR_OFFSET UNITYSDK_OFFSET(0xCA07B90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPlanetTree_B32C434351001561_TypeDefinitionIndex = 15225;

	class EICPlanetTree_B32C434351001561 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EICObjectTemplate* B3B59D8CE5F799B5; // 0x10
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_B32C434351001561__CTOR_OFFSET))(this);
		}

		::System::Void F7D6697A50DA9865()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLANETTREE_B32C434351001561_F7D6697A50DA9865_OFFSET))(this);
		}
	};
}
