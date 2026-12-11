#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F5730993EB9EEBC2;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionSceneChangedEnterEventDataBBKeySelector; }

#define B898F17329F85D82_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9C7B3A0)

inline static constexpr unsigned int B898F17329F85D82_TypeDefinitionIndex = 22672;

class B898F17329F85D82 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSceneChangedEnterEventDataBBKeySelector* FF8DCE8D2D6AE950, ::F5730993EB9EEBC2* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSceneChangedEnterEventDataBBKeySelector*, ::F5730993EB9EEBC2*))((::PBYTE)hIl2Cpp + B898F17329F85D82_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
