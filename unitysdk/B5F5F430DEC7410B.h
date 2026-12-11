#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F42E11C5076F713E;
namespace miHoYo::HYG::Entities::GameplayEvents { class DoNavigationEventDataBBKeySelector; }

#define B5F5F430DEC7410B_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x891B180)

inline static constexpr unsigned int B5F5F430DEC7410B_TypeDefinitionIndex = 19733;

class B5F5F430DEC7410B : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::DoNavigationEventDataBBKeySelector* FF8DCE8D2D6AE950, ::F42E11C5076F713E* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::DoNavigationEventDataBBKeySelector*, ::F42E11C5076F713E*))((::PBYTE)hIl2Cpp + B5F5F430DEC7410B_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
