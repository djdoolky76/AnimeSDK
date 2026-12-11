#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class SleepTriggerEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class SleepTriggerEventDataBBKeySelector; }

#define FC8882DB44F3079A_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC42CBD0)

inline static constexpr unsigned int FC8882DB44F3079A_TypeDefinitionIndex = 12894;

class FC8882DB44F3079A : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::SleepTriggerEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::SleepTriggerEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::SleepTriggerEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::SleepTriggerEventData*))((::PBYTE)hIl2Cpp + FC8882DB44F3079A_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
