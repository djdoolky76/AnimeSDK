#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class InteractionHandleEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class InteractionHandleEventDataBBKeySelector; }

#define A14215B235B24199_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC2CC830)

inline static constexpr unsigned int A14215B235B24199_TypeDefinitionIndex = 12210;

class A14215B235B24199 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::InteractionHandleEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::InteractionHandleEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::InteractionHandleEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::InteractionHandleEventData*))((::PBYTE)hIl2Cpp + A14215B235B24199_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
