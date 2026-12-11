#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class AxeMineEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class AxeMineEventDataBBKeySelector; }

#define EA70A51F35B38E4F_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9D997F0)

inline static constexpr unsigned int EA70A51F35B38E4F_TypeDefinitionIndex = 22993;

class EA70A51F35B38E4F : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AxeMineEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::AxeMineEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AxeMineEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::AxeMineEventData*))((::PBYTE)hIl2Cpp + EA70A51F35B38E4F_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
