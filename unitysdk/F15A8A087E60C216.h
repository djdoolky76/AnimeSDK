#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FD4E10F722DC65E3;
namespace miHoYo::HYG::Entities::GameplayEvents { class AISwitchToolEventDataBBKeySelector; }

#define F15A8A087E60C216_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB7AD840)

inline static constexpr unsigned int F15A8A087E60C216_TypeDefinitionIndex = 8803;

class F15A8A087E60C216 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AISwitchToolEventDataBBKeySelector* FF8DCE8D2D6AE950, ::FD4E10F722DC65E3* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AISwitchToolEventDataBBKeySelector*, ::FD4E10F722DC65E3*))((::PBYTE)hIl2Cpp + F15A8A087E60C216_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
