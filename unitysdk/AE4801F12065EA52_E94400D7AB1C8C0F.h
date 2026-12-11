#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define AE4801F12065EA52_E94400D7AB1C8C0F_F08E0F4B2EC63F2C_OFFSET UNITYSDK_OFFSET(0xAD70B50)
#define AE4801F12065EA52_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD70B00)
#define AE4801F12065EA52_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAD70B40)

inline static constexpr unsigned int AE4801F12065EA52_E94400D7AB1C8C0F_TypeDefinitionIndex = 5060;

class AE4801F12065EA52_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>** StaticGet_F47A07C601F004ED()
	{
		return (::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>**)Il2CppClass::FromTypeDefinitionIndex(AE4801F12065EA52_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB3C8, 2);
	}
	static ::AE4801F12065EA52_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AE4801F12065EA52_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AE4801F12065EA52_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB3D0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AE4801F12065EA52_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE4801F12065EA52_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void F08E0F4B2EC63F2C(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + AE4801F12065EA52_E94400D7AB1C8C0F_F08E0F4B2EC63F2C_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
	}
};
