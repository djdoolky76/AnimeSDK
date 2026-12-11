#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F4C1DC37979DAC61;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionSceneChangedEnterByDoorEventDataBBKeySelector; }

#define AE117957A5346FD1_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x8C5DA70)

inline static constexpr unsigned int AE117957A5346FD1_TypeDefinitionIndex = 2159;

class AE117957A5346FD1 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSceneChangedEnterByDoorEventDataBBKeySelector* FF8DCE8D2D6AE950, ::F4C1DC37979DAC61* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSceneChangedEnterByDoorEventDataBBKeySelector*, ::F4C1DC37979DAC61*))((::PBYTE)hIl2Cpp + AE117957A5346FD1_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
