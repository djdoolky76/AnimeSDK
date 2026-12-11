#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AAC915CB6218FC80;
namespace miHoYo::HYG::Entities::GameplayEvents { class SwitchPhotographyModeEventDataBBKeySelector; }

#define F5D5842BA04FEFE8_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB383270)

inline static constexpr unsigned int F5D5842BA04FEFE8_TypeDefinitionIndex = 7276;

class F5D5842BA04FEFE8 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::SwitchPhotographyModeEventDataBBKeySelector* FF8DCE8D2D6AE950, ::AAC915CB6218FC80* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::SwitchPhotographyModeEventDataBBKeySelector*, ::AAC915CB6218FC80*))((::PBYTE)hIl2Cpp + F5D5842BA04FEFE8_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
