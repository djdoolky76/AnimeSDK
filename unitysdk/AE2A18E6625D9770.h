#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FE6E37CDF1423970.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AE2A18E6625D9770_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5D7EC0)
#define AE2A18E6625D9770_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB5D8080)
#define AE2A18E6625D9770_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB5D8090)
#define AE2A18E6625D9770_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xB5D8070)
#define AE2A18E6625D9770_EB72E119A2C0F617_OFFSET UNITYSDK_OFFSET(0xB5D80A0)

inline static constexpr unsigned int AE2A18E6625D9770_TypeDefinitionIndex = 8112;

struct alignas(4) AE2A18E6625D9770
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::FE6E37CDF1423970 F3CF55BEF90CFF0E; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AE2A18E6625D9770_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + AE2A18E6625D9770_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::FE6E37CDF1423970 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::FE6E37CDF1423970))((::PBYTE)hIl2Cpp + AE2A18E6625D9770_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::FE6E37CDF1423970 BAEA7504BA9E4F9B()
	{
		return ((::FE6E37CDF1423970(*)(::PVOID))((::PBYTE)hIl2Cpp + AE2A18E6625D9770_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void EB72E119A2C0F617(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + AE2A18E6625D9770_EB72E119A2C0F617_OFFSET))(this, E195662459BB85EA);
	}
};
