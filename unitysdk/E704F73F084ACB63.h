#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F7882B433C7F15C0;
namespace miHoYo::HYG::Entities::GameplayEvents { class TriggerEventDataBBKeySelector; }

#define E704F73F084ACB63_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA18C5A0)

inline static constexpr unsigned int E704F73F084ACB63_TypeDefinitionIndex = 24021;

class E704F73F084ACB63 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::TriggerEventDataBBKeySelector* FF8DCE8D2D6AE950, ::F7882B433C7F15C0* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::TriggerEventDataBBKeySelector*, ::F7882B433C7F15C0*))((::PBYTE)hIl2Cpp + E704F73F084ACB63_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
