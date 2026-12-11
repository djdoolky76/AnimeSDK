#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAD730DAFC19207B;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC2DB5D337AA89D7_A89B07830FD8D8BE_OFFSET UNITYSDK_OFFSET(0xCEC3D30)

inline static constexpr unsigned int EC2DB5D337AA89D7_TypeDefinitionIndex = 16653;

class EC2DB5D337AA89D7 : public ::System::Object
{
public:
	static ::System::Boolean A89B07830FD8D8BE(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::AAD730DAFC19207B*& F5BA191707AA938F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::AAD730DAFC19207B*&))((::PBYTE)hIl2Cpp + EC2DB5D337AA89D7_A89B07830FD8D8BE_OFFSET))(EE32B1CCBFAD5A5B, F5BA191707AA938F);
	}
};
