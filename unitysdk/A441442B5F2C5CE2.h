#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BA3441F5AF844EDF;
namespace miHoYo::HYG::Entities::GameplayEvents { class BehaviorTagEventDataBBKeySelector; }

#define A441442B5F2C5CE2_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC645D50)

inline static constexpr unsigned int A441442B5F2C5CE2_TypeDefinitionIndex = 13580;

class A441442B5F2C5CE2 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::BehaviorTagEventDataBBKeySelector* FF8DCE8D2D6AE950, ::BA3441F5AF844EDF* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::BehaviorTagEventDataBBKeySelector*, ::BA3441F5AF844EDF*))((::PBYTE)hIl2Cpp + A441442B5F2C5CE2_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
