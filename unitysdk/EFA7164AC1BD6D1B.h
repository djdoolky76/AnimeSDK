#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F152B05CAF23F28B;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EFA7164AC1BD6D1B_BE3CB6A1412A7D92_OFFSET UNITYSDK_OFFSET(0xA427A60)

inline static constexpr unsigned int EFA7164AC1BD6D1B_TypeDefinitionIndex = 24871;

class EFA7164AC1BD6D1B : public ::System::Object
{
public:
	static ::System::Boolean BE3CB6A1412A7D92(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::F152B05CAF23F28B*& F5BA191707AA938F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::F152B05CAF23F28B*&))((::PBYTE)hIl2Cpp + EFA7164AC1BD6D1B_BE3CB6A1412A7D92_OFFSET))(EE32B1CCBFAD5A5B, F5BA191707AA938F);
	}
};
