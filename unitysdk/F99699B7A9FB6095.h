#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BoatingClientPhase.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define F99699B7A9FB6095_A2CB1DEF228D8FA1_OFFSET UNITYSDK_OFFSET(0xC1C8360)

inline static constexpr unsigned int F99699B7A9FB6095_TypeDefinitionIndex = 11881;

class F99699B7A9FB6095 : public ::System::Object
{
public:
	static ::System::Boolean A2CB1DEF228D8FA1(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D, ::miHoYo::HYG::BoatingClientPhase A141A71F2C4423C9)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BoatingClientPhase))((::PBYTE)hIl2Cpp + F99699B7A9FB6095_A2CB1DEF228D8FA1_OFFSET))(E0D5863CE515B93D, A141A71F2C4423C9);
	}
};
