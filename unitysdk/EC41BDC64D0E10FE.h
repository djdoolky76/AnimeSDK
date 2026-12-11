#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class BehaviorComponent; }

#define EC41BDC64D0E10FE_B9F6D1E37E24A030_OFFSET UNITYSDK_OFFSET(0xB0C26D0)

inline static constexpr unsigned int EC41BDC64D0E10FE_TypeDefinitionIndex = 6213;

class EC41BDC64D0E10FE : public ::System::Object
{
public:
	static ::System::Boolean B9F6D1E37E24A030(::miHoYo::HYG::Entities::BehaviorComponent* A9CF98C4ADA39894)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::BehaviorComponent*))((::PBYTE)hIl2Cpp + EC41BDC64D0E10FE_B9F6D1E37E24A030_OFFSET))(A9CF98C4ADA39894);
	}
};
