#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class ED6597750D6E790E;
namespace miHoYo::HYG::Entities::GameplayEvents { class NPCShowOffEventDataBBKeySelector; }

#define FE0CDFFF12505F34_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xBA0F030)

inline static constexpr unsigned int FE0CDFFF12505F34_TypeDefinitionIndex = 9643;

class FE0CDFFF12505F34 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::NPCShowOffEventDataBBKeySelector* FF8DCE8D2D6AE950, ::ED6597750D6E790E* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::NPCShowOffEventDataBBKeySelector*, ::ED6597750D6E790E*))((::PBYTE)hIl2Cpp + FE0CDFFF12505F34_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
