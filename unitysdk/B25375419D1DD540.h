#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BCFFD247FFC57280;
namespace miHoYo::HYG::Entities::GameplayEvents { class DoNavigationWithATLEventDataBBKeySelector; }

#define B25375419D1DD540_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC290B70)

inline static constexpr unsigned int B25375419D1DD540_TypeDefinitionIndex = 12136;

class B25375419D1DD540 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::DoNavigationWithATLEventDataBBKeySelector* FF8DCE8D2D6AE950, ::BCFFD247FFC57280* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::DoNavigationWithATLEventDataBBKeySelector*, ::BCFFD247FFC57280*))((::PBYTE)hIl2Cpp + B25375419D1DD540_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
