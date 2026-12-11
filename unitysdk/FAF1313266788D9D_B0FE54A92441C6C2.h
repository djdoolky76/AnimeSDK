#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class FAF1313266788D9D;
namespace System { class Action; }
namespace System { class String; }

#define FAF1313266788D9D_B0FE54A92441C6C2_E1B3440AD79A7C7C_OFFSET UNITYSDK_OFFSET(0x8A3F3C0)
#define FAF1313266788D9D_B0FE54A92441C6C2_E8FE3404A88227D1_OFFSET UNITYSDK_OFFSET(0x8A3F1F0)
#define FAF1313266788D9D_B0FE54A92441C6C2__CTOR_OFFSET UNITYSDK_OFFSET(0x8A30970)

inline static constexpr unsigned int FAF1313266788D9D_B0FE54A92441C6C2_TypeDefinitionIndex = 20245;

class FAF1313266788D9D_B0FE54A92441C6C2 : public ::System::Object
{
public:
	::System::String* E153E512FD54C3E8; // 0x10
	::System::Action* FAFC3BDBE8F7FC79; // 0x18
	::FAF1313266788D9D* BC616BB28EA26010; // 0x20
	::System::UInt64 B3F3F9B056FF4F0F; // 0x28
	::System::UInt32 EE91961C5F7CEC55; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_B0FE54A92441C6C2__CTOR_OFFSET))(this);
	}

	::System::Void E8FE3404A88227D1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + FAF1313266788D9D_B0FE54A92441C6C2_E8FE3404A88227D1_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
	}

	::System::Void E1B3440AD79A7C7C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_B0FE54A92441C6C2_E1B3440AD79A7C7C_OFFSET))(this);
	}
};
