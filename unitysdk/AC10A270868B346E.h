#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class DoInteractEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class DoInteractEventDataBBKeySelector; }

#define AC10A270868B346E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xBBFC890)

inline static constexpr unsigned int AC10A270868B346E_TypeDefinitionIndex = 10335;

class AC10A270868B346E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::DoInteractEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::DoInteractEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::DoInteractEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::DoInteractEventData*))((::PBYTE)hIl2Cpp + AC10A270868B346E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
