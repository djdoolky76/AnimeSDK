#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FB735E26A69B6367;
namespace miHoYo::HYG::Entities::GameplayEvents { class ReachpliersReleaseEventDataBBKeySelector; }

#define E2C70CBC197A0792_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA9C9220)

inline static constexpr unsigned int E2C70CBC197A0792_TypeDefinitionIndex = 464;

class E2C70CBC197A0792 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::ReachpliersReleaseEventDataBBKeySelector* FF8DCE8D2D6AE950, ::FB735E26A69B6367* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::ReachpliersReleaseEventDataBBKeySelector*, ::FB735E26A69B6367*))((::PBYTE)hIl2Cpp + E2C70CBC197A0792_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
