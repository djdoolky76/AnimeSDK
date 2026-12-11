#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class EB1B34A24F51D6B8;
namespace miHoYo::HYG::Entities::GameplayEvents { class MantisFightEventDataBBKeySelector; }

#define F9FC461B4CBFB957_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xAD83030)

inline static constexpr unsigned int F9FC461B4CBFB957_TypeDefinitionIndex = 5093;

class F9FC461B4CBFB957 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::MantisFightEventDataBBKeySelector* FF8DCE8D2D6AE950, ::EB1B34A24F51D6B8* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::MantisFightEventDataBBKeySelector*, ::EB1B34A24F51D6B8*))((::PBYTE)hIl2Cpp + F9FC461B4CBFB957_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
