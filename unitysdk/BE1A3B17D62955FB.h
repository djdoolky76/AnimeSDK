#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A15FF90CF765E529;
namespace miHoYo::HYG::Entities::GameplayEvents { class MusicPlayEventDataBBKeySelector; }

#define BE1A3B17D62955FB_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA59CE20)

inline static constexpr unsigned int BE1A3B17D62955FB_TypeDefinitionIndex = 25429;

class BE1A3B17D62955FB : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::MusicPlayEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A15FF90CF765E529* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::MusicPlayEventDataBBKeySelector*, ::A15FF90CF765E529*))((::PBYTE)hIl2Cpp + BE1A3B17D62955FB_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
