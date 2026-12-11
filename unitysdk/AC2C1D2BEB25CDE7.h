#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B0573210978201AD;
namespace miHoYo::HYG::Entities::GameplayEvents { class NpcEventCustomDataBBKeySelector; }

#define AC2C1D2BEB25CDE7_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB89C030)

inline static constexpr unsigned int AC2C1D2BEB25CDE7_TypeDefinitionIndex = 9262;

class AC2C1D2BEB25CDE7 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::NpcEventCustomDataBBKeySelector* FF8DCE8D2D6AE950, ::B0573210978201AD* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::NpcEventCustomDataBBKeySelector*, ::B0573210978201AD*))((::PBYTE)hIl2Cpp + AC2C1D2BEB25CDE7_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
