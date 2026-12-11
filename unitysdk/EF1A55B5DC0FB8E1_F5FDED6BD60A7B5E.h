#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class EF1A55B5DC0FB8E1;
class EF1A55B5DC0FB8E1_E5E86BF25F076124;

#define EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E_AA826B7F724C8D9D_OFFSET UNITYSDK_OFFSET(0xB429760)
#define EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E_B1A62D1E4F293535_OFFSET UNITYSDK_OFFSET(0xB429730)
#define EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E__CTOR_OFFSET UNITYSDK_OFFSET(0xB429340)

inline static constexpr unsigned int EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E_TypeDefinitionIndex = 832;

class EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E : public ::System::Object
{
public:
	::EF1A55B5DC0FB8E1_E5E86BF25F076124* F4A90CBB492ED438; // 0x10
	::EF1A55B5DC0FB8E1* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E__CTOR_OFFSET))(this);
	}

	::System::Void B1A62D1E4F293535(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E_B1A62D1E4F293535_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void AA826B7F724C8D9D(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason A8B78275FA504D3C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_F5FDED6BD60A7B5E_AA826B7F724C8D9D_OFFSET))(this, E60C781D5FF2FD9B, A8B78275FA504D3C);
	}
};
