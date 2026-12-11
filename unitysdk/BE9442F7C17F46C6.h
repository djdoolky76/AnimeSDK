#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class AxeCutEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AxeCutEventDataBBKeySelector; }

#define BE9442F7C17F46C6_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD173260)

inline static constexpr unsigned int BE9442F7C17F46C6_TypeDefinitionIndex = 17487;

class BE9442F7C17F46C6 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AxeCutEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::AxeCutEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AxeCutEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::AxeCutEventData*))((::PBYTE)hIl2Cpp + BE9442F7C17F46C6_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
