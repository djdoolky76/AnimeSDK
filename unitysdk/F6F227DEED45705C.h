#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class SitDownEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class SitDownEventDataBBKeySelector; }

#define F6F227DEED45705C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCBCB3C0)

inline static constexpr unsigned int F6F227DEED45705C_TypeDefinitionIndex = 15588;

class F6F227DEED45705C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::SitDownEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::SitDownEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::SitDownEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::SitDownEventData*))((::PBYTE)hIl2Cpp + F6F227DEED45705C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
