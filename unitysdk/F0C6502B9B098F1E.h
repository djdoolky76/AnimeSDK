#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PositionInfo.h"

class BB11A26978D912E0;

#define F0C6502B9B098F1E_F73D03C1507EF655_OFFSET UNITYSDK_OFFSET(0xCD45450)
#define F0C6502B9B098F1E__CTOR_OFFSET UNITYSDK_OFFSET(0xCD45540)

inline static constexpr unsigned int F0C6502B9B098F1E_TypeDefinitionIndex = 16158;

class F0C6502B9B098F1E : public ::miHoYo::HYG::Performance::PositionInfo
{
public:
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0C6502B9B098F1E__CTOR_OFFSET))(this);
	}

	::BB11A26978D912E0* F73D03C1507EF655()
	{
		return ((::BB11A26978D912E0*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0C6502B9B098F1E_F73D03C1507EF655_OFFSET))(this);
	}
};
