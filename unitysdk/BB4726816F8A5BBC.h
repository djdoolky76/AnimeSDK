#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class EC0A5021A11E4C60;
namespace miHoYo::HYG::Entities::GameplayEvents { class TurnInPlaceEventDataBBKeySelector; }

#define BB4726816F8A5BBC_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x87123A0)

inline static constexpr unsigned int BB4726816F8A5BBC_TypeDefinitionIndex = 19111;

class BB4726816F8A5BBC : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::TurnInPlaceEventDataBBKeySelector* FF8DCE8D2D6AE950, ::EC0A5021A11E4C60* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::TurnInPlaceEventDataBBKeySelector*, ::EC0A5021A11E4C60*))((::PBYTE)hIl2Cpp + BB4726816F8A5BBC_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
