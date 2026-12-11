#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E8D95FD2B06246B2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC6DF640)
#define E8D95FD2B06246B2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC6DF620)
#define E8D95FD2B06246B2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC6DF630)

inline static constexpr unsigned int E8D95FD2B06246B2_TypeDefinitionIndex = 13868;

struct alignas(4) E8D95FD2B06246B2
{
	::System::UInt64 F43678A5AD7B616C; // 0x10
	::System::UInt32 EE9491F598FE1188; // 0x18
	::miHoYo::HYG::ATL::ATLBlockInfo F3CF55BEF90CFF0E; // 0x1C

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::ATL::ATLBlockInfo E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLBlockInfo))((::PBYTE)hIl2Cpp + E8D95FD2B06246B2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::ATL::ATLBlockInfo BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::ATL::ATLBlockInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + E8D95FD2B06246B2_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E8D95FD2B06246B2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
