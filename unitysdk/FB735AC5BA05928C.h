#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F0CB5F5069A673F4;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB735AC5BA05928C_F40265B442ADE89B_OFFSET UNITYSDK_OFFSET(0xA6AE520)

inline static constexpr unsigned int FB735AC5BA05928C_TypeDefinitionIndex = 25659;

class FB735AC5BA05928C : public ::System::Object
{
public:
	static ::System::Boolean F40265B442ADE89B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::F0CB5F5069A673F4*& F5BA191707AA938F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::F0CB5F5069A673F4*&))((::PBYTE)hIl2Cpp + FB735AC5BA05928C_F40265B442ADE89B_OFFSET))(EE32B1CCBFAD5A5B, F5BA191707AA938F);
	}
};
