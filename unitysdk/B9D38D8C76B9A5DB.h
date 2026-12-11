#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionSeaHuntEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionSeaHuntEventDataBBKeySelector; }

#define B9D38D8C76B9A5DB_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC69EA00)

inline static constexpr unsigned int B9D38D8C76B9A5DB_TypeDefinitionIndex = 13746;

class B9D38D8C76B9A5DB : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSeaHuntEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSeaHuntEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSeaHuntEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSeaHuntEventData*))((::PBYTE)hIl2Cpp + B9D38D8C76B9A5DB_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
