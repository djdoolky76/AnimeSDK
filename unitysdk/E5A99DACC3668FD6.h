#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FCD6BC14EB343B73;
namespace miHoYo::HYG::Entities::GameplayEvents { class FarmingWaterEventDataBBKeySelector; }

#define E5A99DACC3668FD6_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9F5A480)

inline static constexpr unsigned int E5A99DACC3668FD6_TypeDefinitionIndex = 23502;

class E5A99DACC3668FD6 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::FarmingWaterEventDataBBKeySelector* FF8DCE8D2D6AE950, ::FCD6BC14EB343B73* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::FarmingWaterEventDataBBKeySelector*, ::FCD6BC14EB343B73*))((::PBYTE)hIl2Cpp + E5A99DACC3668FD6_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
