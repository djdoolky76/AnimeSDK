#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A6505EED3F16C162;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionSceneChangedLeaveByDoorEventDataBBKeySelector; }

#define F97EFEF212AF02F7_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x8A25930)

inline static constexpr unsigned int F97EFEF212AF02F7_TypeDefinitionIndex = 20211;

class F97EFEF212AF02F7 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSceneChangedLeaveByDoorEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A6505EED3F16C162* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionSceneChangedLeaveByDoorEventDataBBKeySelector*, ::A6505EED3F16C162*))((::PBYTE)hIl2Cpp + F97EFEF212AF02F7_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
