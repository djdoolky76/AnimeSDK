#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class EntityBreakingEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class EntityBreakingEventDataBBKeySelector; }

#define BD929C94E1460481_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA243B60)

inline static constexpr unsigned int BD929C94E1460481_TypeDefinitionIndex = 24262;

class BD929C94E1460481 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::EntityBreakingEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::EntityBreakingEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::EntityBreakingEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::EntityBreakingEventData*))((::PBYTE)hIl2Cpp + BD929C94E1460481_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
