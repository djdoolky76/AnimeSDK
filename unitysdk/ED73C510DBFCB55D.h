#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B8DCF64421BD61E7;
namespace miHoYo::HYG::Entities::GameplayEvents { class DewActivateEventDataBBKeySelector; }

#define ED73C510DBFCB55D_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB4F9710)

inline static constexpr unsigned int ED73C510DBFCB55D_TypeDefinitionIndex = 7693;

class ED73C510DBFCB55D : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::DewActivateEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B8DCF64421BD61E7* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::DewActivateEventDataBBKeySelector*, ::B8DCF64421BD61E7*))((::PBYTE)hIl2Cpp + ED73C510DBFCB55D_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
