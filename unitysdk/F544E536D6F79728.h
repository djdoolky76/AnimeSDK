#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E1282D613ABA2439;
namespace miHoYo::HYG::Entities::GameplayEvents { class PartnerNpcStatusChangeEventDataBBKeySelector; }

#define F544E536D6F79728_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB5097B0)

inline static constexpr unsigned int F544E536D6F79728_TypeDefinitionIndex = 7740;

class F544E536D6F79728 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PartnerNpcStatusChangeEventDataBBKeySelector* FF8DCE8D2D6AE950, ::E1282D613ABA2439* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PartnerNpcStatusChangeEventDataBBKeySelector*, ::E1282D613ABA2439*))((::PBYTE)hIl2Cpp + F544E536D6F79728_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
