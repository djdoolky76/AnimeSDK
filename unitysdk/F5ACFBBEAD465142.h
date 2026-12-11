#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E10B6723F74DDEC0;
namespace miHoYo::HYG::Entities::GameplayEvents { class ItemInfoEventDataBBKeySelector; }

#define F5ACFBBEAD465142_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD210800)

inline static constexpr unsigned int F5ACFBBEAD465142_TypeDefinitionIndex = 17652;

class F5ACFBBEAD465142 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::ItemInfoEventDataBBKeySelector* FF8DCE8D2D6AE950, ::E10B6723F74DDEC0* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::ItemInfoEventDataBBKeySelector*, ::E10B6723F74DDEC0*))((::PBYTE)hIl2Cpp + F5ACFBBEAD465142_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
