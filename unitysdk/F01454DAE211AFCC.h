#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class SnowballThrowEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class SnowballThrowEventDataBBKeySelector; }

#define F01454DAE211AFCC_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9ACC8D0)

inline static constexpr unsigned int F01454DAE211AFCC_TypeDefinitionIndex = 2310;

class F01454DAE211AFCC : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::SnowballThrowEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::SnowballThrowEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::SnowballThrowEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::SnowballThrowEventData*))((::PBYTE)hIl2Cpp + F01454DAE211AFCC_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
