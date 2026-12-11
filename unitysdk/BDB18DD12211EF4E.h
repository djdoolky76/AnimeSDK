#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class HitByToolEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class HitByToolEventDataBBKeySelector; }

#define BDB18DD12211EF4E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD130EF0)

inline static constexpr unsigned int BDB18DD12211EF4E_TypeDefinitionIndex = 17380;

class BDB18DD12211EF4E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::HitByToolEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::HitByToolEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::HitByToolEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::HitByToolEventData*))((::PBYTE)hIl2Cpp + BDB18DD12211EF4E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
