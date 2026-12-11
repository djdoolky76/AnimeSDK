#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class AxeBounceEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AxeBounceEventDataBBKeySelector; }

#define FC2E5596DFCAF6D0_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD1CE890)

inline static constexpr unsigned int FC2E5596DFCAF6D0_TypeDefinitionIndex = 17556;

class FC2E5596DFCAF6D0 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AxeBounceEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::AxeBounceEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AxeBounceEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::AxeBounceEventData*))((::PBYTE)hIl2Cpp + FC2E5596DFCAF6D0_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
