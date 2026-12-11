#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E1941DD7278D874D;
namespace miHoYo::HYG::Entities::GameplayEvents { class BedLiePoseChangeEventDataBBKeySelector; }

#define F9E977DBE3A59AE4_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xAA55C80)

inline static constexpr unsigned int F9E977DBE3A59AE4_TypeDefinitionIndex = 3860;

class F9E977DBE3A59AE4 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::BedLiePoseChangeEventDataBBKeySelector* FF8DCE8D2D6AE950, ::E1941DD7278D874D* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::BedLiePoseChangeEventDataBBKeySelector*, ::E1941DD7278D874D*))((::PBYTE)hIl2Cpp + F9E977DBE3A59AE4_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
