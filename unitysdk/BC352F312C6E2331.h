#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class AIPerceptionEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AIPerceptionEventDataBBKeySelector; }

#define BC352F312C6E2331_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC3E0E20)

inline static constexpr unsigned int BC352F312C6E2331_TypeDefinitionIndex = 12729;

class BC352F312C6E2331 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AIPerceptionEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::AIPerceptionEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AIPerceptionEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::AIPerceptionEventData*))((::PBYTE)hIl2Cpp + BC352F312C6E2331_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
