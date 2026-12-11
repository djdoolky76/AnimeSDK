#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B518B54D76B382B6;
namespace miHoYo::HYG::Entities::GameplayEvents { class AIPlaySequenceATLEventDataBBKeySelector; }

#define EFC61BD89553AA4C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9D6A120)

inline static constexpr unsigned int EFC61BD89553AA4C_TypeDefinitionIndex = 22918;

class EFC61BD89553AA4C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AIPlaySequenceATLEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B518B54D76B382B6* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AIPlaySequenceATLEventDataBBKeySelector*, ::B518B54D76B382B6*))((::PBYTE)hIl2Cpp + EFC61BD89553AA4C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
