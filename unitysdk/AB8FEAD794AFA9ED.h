#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowBackend.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB8FEAD794AFA9ED_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB4470E0)
#define AB8FEAD794AFA9ED_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB4470D0)
#define AB8FEAD794AFA9ED_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB447220)

inline static constexpr unsigned int AB8FEAD794AFA9ED_TypeDefinitionIndex = 885;

struct alignas(4) AB8FEAD794AFA9ED
{
	::miHoYo::HYG::Entities::PlayerFollowBackend F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::PlayerFollowBackend E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowBackend))((::PBYTE)hIl2Cpp + AB8FEAD794AFA9ED_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB8FEAD794AFA9ED_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::PlayerFollowBackend BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowBackend(*)(::PVOID))((::PBYTE)hIl2Cpp + AB8FEAD794AFA9ED_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
