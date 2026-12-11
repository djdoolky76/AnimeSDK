#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class EA53F3D3380F4610;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB13B8B04765D64A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE40B60)
#define BB13B8B04765D64A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBE40B50)
#define BB13B8B04765D64A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBE40B40)

inline static constexpr unsigned int BB13B8B04765D64A_TypeDefinitionIndex = 10908;

struct alignas(8) BB13B8B04765D64A
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::System::Int32 F38CEBF9E63719B8; // 0x14
	::EA53F3D3380F4610* F3CF55BEF90CFF0E; // 0x18

	::EA53F3D3380F4610* BAEA7504BA9E4F9B()
	{
		return ((::EA53F3D3380F4610*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB13B8B04765D64A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::EA53F3D3380F4610* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::EA53F3D3380F4610*))((::PBYTE)hIl2Cpp + BB13B8B04765D64A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB13B8B04765D64A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
