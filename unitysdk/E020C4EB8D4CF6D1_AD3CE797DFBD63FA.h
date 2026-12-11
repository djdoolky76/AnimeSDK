#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E020C4EB8D4CF6D1;

#define E020C4EB8D4CF6D1_AD3CE797DFBD63FA_AD85FE13F1C6C92F_OFFSET UNITYSDK_OFFSET(0x9BE6E50)
#define E020C4EB8D4CF6D1_AD3CE797DFBD63FA__CTOR_OFFSET UNITYSDK_OFFSET(0x9BE1270)

inline static constexpr unsigned int E020C4EB8D4CF6D1_AD3CE797DFBD63FA_TypeDefinitionIndex = 22407;

class E020C4EB8D4CF6D1_AD3CE797DFBD63FA : public ::System::Object
{
public:
	::E020C4EB8D4CF6D1* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_AD3CE797DFBD63FA__CTOR_OFFSET))(this);
	}

	::System::Void AD85FE13F1C6C92F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_AD3CE797DFBD63FA_AD85FE13F1C6C92F_OFFSET))(this);
	}
};
