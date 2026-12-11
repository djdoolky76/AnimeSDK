#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A16A6A2A8448E2B1;
namespace miHoYo::HYG::Entities::GameplayEvents { class WakeUpSuddenlyEventDataBBKeySelector; }

#define E97E4FD55709E98B_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9CAAD90)

inline static constexpr unsigned int E97E4FD55709E98B_TypeDefinitionIndex = 22735;

class E97E4FD55709E98B : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::WakeUpSuddenlyEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A16A6A2A8448E2B1* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::WakeUpSuddenlyEventDataBBKeySelector*, ::A16A6A2A8448E2B1*))((::PBYTE)hIl2Cpp + E97E4FD55709E98B_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
