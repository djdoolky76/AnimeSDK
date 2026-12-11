#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A60D83FDA0FD81C9;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionFurnitureEventDataBBKeySelector; }

#define F677DDEE5D342B0E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB993870)

inline static constexpr unsigned int F677DDEE5D342B0E_TypeDefinitionIndex = 985;

class F677DDEE5D342B0E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionFurnitureEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A60D83FDA0FD81C9* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionFurnitureEventDataBBKeySelector*, ::A60D83FDA0FD81C9*))((::PBYTE)hIl2Cpp + F677DDEE5D342B0E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
