#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B2CE6045C2E30978;
namespace miHoYo::HYG::Entities::GameplayEvents { class IntEventDataBBKeySelector; }

#define EE66CB7B4BEBB912_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA266700)

inline static constexpr unsigned int EE66CB7B4BEBB912_TypeDefinitionIndex = 24312;

class EE66CB7B4BEBB912 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::IntEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B2CE6045C2E30978* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::IntEventDataBBKeySelector*, ::B2CE6045C2E30978*))((::PBYTE)hIl2Cpp + EE66CB7B4BEBB912_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
