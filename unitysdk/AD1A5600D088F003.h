#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/E0D57E784201EC70.h"

namespace miHoYo::HYG::DOAnimation { class DOAnimationTrackConfig; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD1A5600D088F003_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC9C9610)
#define AD1A5600D088F003_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC9C9560)
#define AD1A5600D088F003__CTOR_OFFSET UNITYSDK_OFFSET(0xC9C97A0)

inline static constexpr unsigned int AD1A5600D088F003_TypeDefinitionIndex = 15145;

struct alignas(8) AD1A5600D088F003
{
	::miHoYo::HYG::DOAnimation::DOAnimationTrackConfig* FC5DBCD28652AF26; // 0x10
	::System::Int32 B35E7823434F3292; // 0x18

	::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOAnimationTrackConfig* F060E33C3417F783, ::System::Int32 B1166F114F68C435)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAnimationTrackConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + AD1A5600D088F003__CTOR_OFFSET))(this, F060E33C3417F783, B1166F114F68C435);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD1A5600D088F003_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::E0D57E784201EC70& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::E0D57E784201EC70&))((::PBYTE)hIl2Cpp + AD1A5600D088F003_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
