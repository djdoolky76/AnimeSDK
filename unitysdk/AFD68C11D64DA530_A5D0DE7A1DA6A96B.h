#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class NpcGrowthModule_NickName; }

#define AFD68C11D64DA530_A5D0DE7A1DA6A96B_EA4119248B194A5D_OFFSET UNITYSDK_OFFSET(0xC888DB0)
#define AFD68C11D64DA530_A5D0DE7A1DA6A96B__CTOR_OFFSET UNITYSDK_OFFSET(0xC887340)

inline static constexpr unsigned int AFD68C11D64DA530_A5D0DE7A1DA6A96B_TypeDefinitionIndex = 14637;

class AFD68C11D64DA530_A5D0DE7A1DA6A96B : public ::System::Object
{
public:
	::miHoYo::HYG::NpcGrowthModule_NickName* E72BDBB74FF9E4A2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_A5D0DE7A1DA6A96B__CTOR_OFFSET))(this);
	}

	::System::Void EA4119248B194A5D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_A5D0DE7A1DA6A96B_EA4119248B194A5D_OFFSET))(this);
	}
};
