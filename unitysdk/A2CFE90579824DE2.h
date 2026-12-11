#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class BoolEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class BoolEventDataBBKeySelector; }

#define A2CFE90579824DE2_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCC93360)

inline static constexpr unsigned int A2CFE90579824DE2_TypeDefinitionIndex = 15892;

class A2CFE90579824DE2 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::BoolEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::BoolEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::BoolEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::BoolEventData*))((::PBYTE)hIl2Cpp + A2CFE90579824DE2_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
