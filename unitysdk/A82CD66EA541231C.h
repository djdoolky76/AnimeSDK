#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B835E6C764C7DA1E;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerformActionTriggerEventDataBBKeySelector; }

#define A82CD66EA541231C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB872C70)

inline static constexpr unsigned int A82CD66EA541231C_TypeDefinitionIndex = 9161;

class A82CD66EA541231C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerformActionTriggerEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B835E6C764C7DA1E* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerformActionTriggerEventDataBBKeySelector*, ::B835E6C764C7DA1E*))((::PBYTE)hIl2Cpp + A82CD66EA541231C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
