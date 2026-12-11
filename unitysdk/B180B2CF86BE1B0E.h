#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E5B9E2D63066A017;
namespace miHoYo::HYG::Entities::GameplayEvents { class InstrumentPerformEventDataBBKeySelector; }

#define B180B2CF86BE1B0E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9FF7420)

inline static constexpr unsigned int B180B2CF86BE1B0E_TypeDefinitionIndex = 23642;

class B180B2CF86BE1B0E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::InstrumentPerformEventDataBBKeySelector* FF8DCE8D2D6AE950, ::E5B9E2D63066A017* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::InstrumentPerformEventDataBBKeySelector*, ::E5B9E2D63066A017*))((::PBYTE)hIl2Cpp + B180B2CF86BE1B0E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
