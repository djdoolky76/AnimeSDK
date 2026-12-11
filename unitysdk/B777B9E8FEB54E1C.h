#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class AIAbilityResultEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AIAbilityResultEventDataBBKeySelector; }

#define B777B9E8FEB54E1C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xBB468B0)

inline static constexpr unsigned int B777B9E8FEB54E1C_TypeDefinitionIndex = 10001;

class B777B9E8FEB54E1C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::AIAbilityResultEventData*))((::PBYTE)hIl2Cpp + B777B9E8FEB54E1C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
