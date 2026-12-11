#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class ShowOffInfoEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class ShowOffInfoEventDataBBKeySelector; }

#define B2F43DD5D73F14B0_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC777DB0)

inline static constexpr unsigned int B2F43DD5D73F14B0_TypeDefinitionIndex = 14117;

class B2F43DD5D73F14B0 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::ShowOffInfoEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::ShowOffInfoEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::ShowOffInfoEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::ShowOffInfoEventData*))((::PBYTE)hIl2Cpp + B2F43DD5D73F14B0_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
