#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionHarvestEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionHarvestEventDataBBKeySelector; }

#define BA3E45F99DF115E3_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCEB7F30)

inline static constexpr unsigned int BA3E45F99DF115E3_TypeDefinitionIndex = 16627;

class BA3E45F99DF115E3 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionHarvestEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionHarvestEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionHarvestEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionHarvestEventData*))((::PBYTE)hIl2Cpp + BA3E45F99DF115E3_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
