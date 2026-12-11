#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class ACE7D8D16FE3259A;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionFishingEventDataBBKeySelector; }

#define F3A93E3D4CD53114_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC667B70)

inline static constexpr unsigned int F3A93E3D4CD53114_TypeDefinitionIndex = 13662;

class F3A93E3D4CD53114 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionFishingEventDataBBKeySelector* FF8DCE8D2D6AE950, ::ACE7D8D16FE3259A* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionFishingEventDataBBKeySelector*, ::ACE7D8D16FE3259A*))((::PBYTE)hIl2Cpp + F3A93E3D4CD53114_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
