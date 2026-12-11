#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class EA53F3D3380F4610;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0BF5A6850E07463_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB75EEF0)
#define B0BF5A6850E07463_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB75EEE0)
#define B0BF5A6850E07463_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB75EED0)

inline static constexpr unsigned int B0BF5A6850E07463_TypeDefinitionIndex = 8666;

struct alignas(8) B0BF5A6850E07463
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::System::Int32 A49D34EC4D431153; // 0x14
	::EA53F3D3380F4610* F3CF55BEF90CFF0E; // 0x18

	::EA53F3D3380F4610* BAEA7504BA9E4F9B()
	{
		return ((::EA53F3D3380F4610*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0BF5A6850E07463_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::EA53F3D3380F4610* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::EA53F3D3380F4610*))((::PBYTE)hIl2Cpp + B0BF5A6850E07463_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0BF5A6850E07463_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
