#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BEAE9CCA468F1D4F;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerformLiteHoldableEventDataBBKeySelector; }

#define A343FC229A5A1A2E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD4E19D0)

inline static constexpr unsigned int A343FC229A5A1A2E_TypeDefinitionIndex = 18834;

class A343FC229A5A1A2E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerformLiteHoldableEventDataBBKeySelector* FF8DCE8D2D6AE950, ::BEAE9CCA468F1D4F* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerformLiteHoldableEventDataBBKeySelector*, ::BEAE9CCA468F1D4F*))((::PBYTE)hIl2Cpp + A343FC229A5A1A2E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
