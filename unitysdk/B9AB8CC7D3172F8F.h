#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BBE069982DBA5C9A;
namespace miHoYo::HYG::Entities::GameplayEvents { class WateringEventDataBBKeySelector; }

#define B9AB8CC7D3172F8F_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA195510)

inline static constexpr unsigned int B9AB8CC7D3172F8F_TypeDefinitionIndex = 24031;

class B9AB8CC7D3172F8F : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::WateringEventDataBBKeySelector* FF8DCE8D2D6AE950, ::BBE069982DBA5C9A* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::WateringEventDataBBKeySelector*, ::BBE069982DBA5C9A*))((::PBYTE)hIl2Cpp + B9AB8CC7D3172F8F_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
