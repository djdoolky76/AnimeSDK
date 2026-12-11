#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC2BAEF8F8376547_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x85A4800)
#define EC2BAEF8F8376547_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x85A47F0)
#define EC2BAEF8F8376547_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x85A4990)

inline static constexpr unsigned int EC2BAEF8F8376547_TypeDefinitionIndex = 84;

struct alignas(4) EC2BAEF8F8376547
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EC2BAEF8F8376547_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC2BAEF8F8376547_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EC2BAEF8F8376547_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
