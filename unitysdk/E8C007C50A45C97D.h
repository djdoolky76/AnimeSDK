#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class ECA809090AEF754C;
namespace miHoYo::HYG::Entities::GameplayEvents { class WorldIncidentStateChangedEventDataBBKeySelector; }

#define E8C007C50A45C97D_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCC79030)

inline static constexpr unsigned int E8C007C50A45C97D_TypeDefinitionIndex = 15829;

class E8C007C50A45C97D : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::WorldIncidentStateChangedEventDataBBKeySelector* FF8DCE8D2D6AE950, ::ECA809090AEF754C* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::WorldIncidentStateChangedEventDataBBKeySelector*, ::ECA809090AEF754C*))((::PBYTE)hIl2Cpp + E8C007C50A45C97D_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
