#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FD285D2FA84A6EE4;
namespace miHoYo::HYG::Entities::GameplayEvents { class PlayerReactionReasonEventDataBBKeySelector; }

#define FD0062F2DE85B0D0_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCBAACD0)

inline static constexpr unsigned int FD0062F2DE85B0D0_TypeDefinitionIndex = 15547;

class FD0062F2DE85B0D0 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PlayerReactionReasonEventDataBBKeySelector* FF8DCE8D2D6AE950, ::FD285D2FA84A6EE4* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PlayerReactionReasonEventDataBBKeySelector*, ::FD285D2FA84A6EE4*))((::PBYTE)hIl2Cpp + FD0062F2DE85B0D0_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
