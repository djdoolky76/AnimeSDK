#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EED60B8C5E77B9F0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1988A0)
#define EED60B8C5E77B9F0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC198880)
#define EED60B8C5E77B9F0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC198890)

inline static constexpr unsigned int EED60B8C5E77B9F0_TypeDefinitionIndex = 11822;

struct alignas(4) EED60B8C5E77B9F0
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EED60B8C5E77B9F0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EED60B8C5E77B9F0_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EED60B8C5E77B9F0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
