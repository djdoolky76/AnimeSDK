#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class SitMoveEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class SitMoveEventDataBBKeySelector; }

#define F08449EEE19ABF54_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC264E30)

inline static constexpr unsigned int F08449EEE19ABF54_TypeDefinitionIndex = 12075;

class F08449EEE19ABF54 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::SitMoveEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::SitMoveEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::SitMoveEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::SitMoveEventData*))((::PBYTE)hIl2Cpp + F08449EEE19ABF54_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
