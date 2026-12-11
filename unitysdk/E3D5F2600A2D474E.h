#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class LieDownEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LieDownEventDataBBKeySelector; }

#define E3D5F2600A2D474E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB23FDB0)

inline static constexpr unsigned int E3D5F2600A2D474E_TypeDefinitionIndex = 6765;

class E3D5F2600A2D474E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::LieDownEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::LieDownEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::LieDownEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::LieDownEventData*))((::PBYTE)hIl2Cpp + E3D5F2600A2D474E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
