#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class StandUpEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class StandUpEventDataBBKeySelector; }

#define EE464141CCD007E0_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA541080)

inline static constexpr unsigned int EE464141CCD007E0_TypeDefinitionIndex = 25265;

class EE464141CCD007E0 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::StandUpEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::StandUpEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::StandUpEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::StandUpEventData*))((::PBYTE)hIl2Cpp + EE464141CCD007E0_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
