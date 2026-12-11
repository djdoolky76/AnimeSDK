#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F7F22067FD4BCCC1;
namespace miHoYo::HYG::Entities::GameplayEvents { class SwapHandItemEventDataBBKeySelector; }

#define AC0269D9D39781C0_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB366A20)

inline static constexpr unsigned int AC0269D9D39781C0_TypeDefinitionIndex = 7238;

class AC0269D9D39781C0 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::SwapHandItemEventDataBBKeySelector* FF8DCE8D2D6AE950, ::F7F22067FD4BCCC1* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::SwapHandItemEventDataBBKeySelector*, ::F7F22067FD4BCCC1*))((::PBYTE)hIl2Cpp + AC0269D9D39781C0_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
