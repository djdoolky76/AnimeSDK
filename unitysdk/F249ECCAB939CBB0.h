#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BFFCB7DB6AE2A46E;
namespace miHoYo::HYG::Entities::GameplayEvents { class InteractionButtonPhaseEventDataBBKeySelector; }

#define F249ECCAB939CBB0_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB1645C0)

inline static constexpr unsigned int F249ECCAB939CBB0_TypeDefinitionIndex = 6504;

class F249ECCAB939CBB0 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::InteractionButtonPhaseEventDataBBKeySelector* FF8DCE8D2D6AE950, ::BFFCB7DB6AE2A46E* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::InteractionButtonPhaseEventDataBBKeySelector*, ::BFFCB7DB6AE2A46E*))((::PBYTE)hIl2Cpp + F249ECCAB939CBB0_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
