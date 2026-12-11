#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A36C7AD2AFCC5B79;
namespace miHoYo::HYG::Entities::GameplayEvents { class PartnerWateringEventDataBBKeySelector; }

#define F09FFC5F547B8EDB_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xAD84560)

inline static constexpr unsigned int F09FFC5F547B8EDB_TypeDefinitionIndex = 5097;

class F09FFC5F547B8EDB : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PartnerWateringEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A36C7AD2AFCC5B79* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PartnerWateringEventDataBBKeySelector*, ::A36C7AD2AFCC5B79*))((::PBYTE)hIl2Cpp + F09FFC5F547B8EDB_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
