#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionSightEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionSightEventDataBBKeySelector; }

#define B46F26A3FF535CCA_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xACA4A10)

inline static constexpr unsigned int B46F26A3FF535CCA_TypeDefinitionIndex = 4799;

class B46F26A3FF535CCA : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSightEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSightEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSightEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSightEventData*))((::PBYTE)hIl2Cpp + B46F26A3FF535CCA_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
