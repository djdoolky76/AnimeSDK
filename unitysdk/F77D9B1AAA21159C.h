#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B8FD48D367D223C2;
namespace miHoYo::HYG::Entities::GameplayEvents { class PlayerReactionStartEventDataBBKeySelector; }

#define F77D9B1AAA21159C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x86AB8B0)

inline static constexpr unsigned int F77D9B1AAA21159C_TypeDefinitionIndex = 1903;

class F77D9B1AAA21159C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PlayerReactionStartEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B8FD48D367D223C2* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PlayerReactionStartEventDataBBKeySelector*, ::B8FD48D367D223C2*))((::PBYTE)hIl2Cpp + F77D9B1AAA21159C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
