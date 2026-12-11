#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class HTransformEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class HTransformEventDataBBKeySelector; }

#define ADE4D2A412EFF449_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB7F9150)

inline static constexpr unsigned int ADE4D2A412EFF449_TypeDefinitionIndex = 8997;

class ADE4D2A412EFF449 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::HTransformEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::HTransformEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::HTransformEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::HTransformEventData*))((::PBYTE)hIl2Cpp + ADE4D2A412EFF449_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
