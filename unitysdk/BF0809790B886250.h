#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF0809790B886250_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB3F350)
#define BF0809790B886250_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCB3F5E0)
#define BF0809790B886250_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCB3F5F0)

inline static constexpr unsigned int BF0809790B886250_TypeDefinitionIndex = 15420;

struct alignas(4) BF0809790B886250
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::UInt32 EE9491F598FE1188; // 0x38
	::miHoYo::HYG::ATL::ATLBlockInfo F3CF55BEF90CFF0E; // 0x3C

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF0809790B886250_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::ATL::ATLBlockInfo E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLBlockInfo))((::PBYTE)hIl2Cpp + BF0809790B886250_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::ATL::ATLBlockInfo BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::ATL::ATLBlockInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + BF0809790B886250_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
