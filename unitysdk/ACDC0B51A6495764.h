#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B3360B5B355B9D6B;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACDC0B51A6495764_E0D5E5235CB71AAD_OFFSET UNITYSDK_OFFSET(0xC499A40)
#define ACDC0B51A6495764_EF7F39DE437519CB_OFFSET UNITYSDK_OFFSET(0xC499BA0)

inline static constexpr unsigned int ACDC0B51A6495764_TypeDefinitionIndex = 13037;

class ACDC0B51A6495764 : public ::System::Object
{
public:
	static ::System::Boolean E0D5E5235CB71AAD(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ACDC0B51A6495764_E0D5E5235CB71AAD_OFFSET))(EE32B1CCBFAD5A5B);
	}

	static ::System::Boolean EF7F39DE437519CB(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::B3360B5B355B9D6B*& F5BA191707AA938F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::B3360B5B355B9D6B*&))((::PBYTE)hIl2Cpp + ACDC0B51A6495764_EF7F39DE437519CB_OFFSET))(EE32B1CCBFAD5A5B, F5BA191707AA938F);
	}
};
