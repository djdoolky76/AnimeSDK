#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4B8D97308E3FB28_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE008D0)
#define F4B8D97308E3FB28_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAE00BF0)
#define F4B8D97308E3FB28_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAE00BE0)

inline static constexpr unsigned int F4B8D97308E3FB28_TypeDefinitionIndex = 5288;

struct alignas(4) F4B8D97308E3FB28
{
	::System::UInt32 F74E7E4DCED21404; // 0x10
	::System::UInt32 AE4FB0FC3778981E; // 0x14
	::System::UInt32 B085E4DED88BEAD1; // 0x18
	::System::UInt32 F3CF55BEF90CFF0E; // 0x1C

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4B8D97308E3FB28_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F4B8D97308E3FB28_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F4B8D97308E3FB28_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
