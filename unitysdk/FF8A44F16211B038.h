#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionEntityShowOffItemEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionEntityShowOffItemEventDataBBKeySelector; }

#define FF8A44F16211B038_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x89CA100)

inline static constexpr unsigned int FF8A44F16211B038_TypeDefinitionIndex = 20069;

class FF8A44F16211B038 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionEntityShowOffItemEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionEntityShowOffItemEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionEntityShowOffItemEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionEntityShowOffItemEventData*))((::PBYTE)hIl2Cpp + FF8A44F16211B038_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
