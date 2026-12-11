#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F42308521E6D6694;
namespace miHoYo::HYG::Entities::GameplayEvents { class UlongEventDataBBKeySelector; }

#define BEC5B6100FDD1C93_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9C55A20)

inline static constexpr unsigned int BEC5B6100FDD1C93_TypeDefinitionIndex = 22592;

class BEC5B6100FDD1C93 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::UlongEventDataBBKeySelector* FF8DCE8D2D6AE950, ::F42308521E6D6694* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::UlongEventDataBBKeySelector*, ::F42308521E6D6694*))((::PBYTE)hIl2Cpp + BEC5B6100FDD1C93_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
