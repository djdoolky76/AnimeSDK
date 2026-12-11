#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BEC24783E70C9800;
namespace miHoYo::HYG::Entities::GameplayEvents { class SwitchGoalEventDataBBKeySelector; }

#define A1C9194CCCD8DD76_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA26A1B0)

inline static constexpr unsigned int A1C9194CCCD8DD76_TypeDefinitionIndex = 24321;

class A1C9194CCCD8DD76 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::SwitchGoalEventDataBBKeySelector* FF8DCE8D2D6AE950, ::BEC24783E70C9800* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::SwitchGoalEventDataBBKeySelector*, ::BEC24783E70C9800*))((::PBYTE)hIl2Cpp + A1C9194CCCD8DD76_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
