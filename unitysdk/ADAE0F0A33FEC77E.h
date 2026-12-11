#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B9241FD7898DF200;
namespace miHoYo::HYG::Entities::GameplayEvents { class PlayerReactionEventDataBBKeySelector; }

#define ADAE0F0A33FEC77E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD4CBD20)

inline static constexpr unsigned int ADAE0F0A33FEC77E_TypeDefinitionIndex = 18767;

class ADAE0F0A33FEC77E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PlayerReactionEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B9241FD7898DF200* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PlayerReactionEventDataBBKeySelector*, ::B9241FD7898DF200*))((::PBYTE)hIl2Cpp + ADAE0F0A33FEC77E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
