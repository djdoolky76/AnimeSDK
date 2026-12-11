#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PositionInfo.h"

class BAA107128467448F;
class BB11A26978D912E0;

#define AB7B3E524EAC3BEA_F73D03C1507EF655_OFFSET UNITYSDK_OFFSET(0xCC0CDE0)
#define AB7B3E524EAC3BEA__CTOR_OFFSET UNITYSDK_OFFSET(0xCC0CDD0)

inline static constexpr unsigned int AB7B3E524EAC3BEA_TypeDefinitionIndex = 15697;

class AB7B3E524EAC3BEA : public ::miHoYo::HYG::Performance::PositionInfo
{
public:
	::BAA107128467448F* A729875DF9D84702; // 0x10
	::UnityEngine::Vector3 EE73A1F7CF4E4506; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB7B3E524EAC3BEA__CTOR_OFFSET))(this);
	}

	::BB11A26978D912E0* F73D03C1507EF655()
	{
		return ((::BB11A26978D912E0*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB7B3E524EAC3BEA_F73D03C1507EF655_OFFSET))(this);
	}
};
