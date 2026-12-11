#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class FAF1313266788D9D;
namespace System { class Action; }

#define FAF1313266788D9D_F586C684CB3C2C94_BD2731CF9106F288_OFFSET UNITYSDK_OFFSET(0x8A3EA70)
#define FAF1313266788D9D_F586C684CB3C2C94_FABDEBFD1AD73E50_OFFSET UNITYSDK_OFFSET(0x8A3EDB0)
#define FAF1313266788D9D_F586C684CB3C2C94__CTOR_OFFSET UNITYSDK_OFFSET(0x8A393F0)

inline static constexpr unsigned int FAF1313266788D9D_F586C684CB3C2C94_TypeDefinitionIndex = 20244;

class FAF1313266788D9D_F586C684CB3C2C94 : public ::System::Object
{
public:
	::System::Action* FAFC3BDBE8F7FC79; // 0x10
	::FAF1313266788D9D* BC616BB28EA26010; // 0x18
	::System::UInt32 EE91961C5F7CEC55; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 B3F3F9B056FF4F0F; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_F586C684CB3C2C94__CTOR_OFFSET))(this);
	}

	::System::Void BD2731CF9106F288(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + FAF1313266788D9D_F586C684CB3C2C94_BD2731CF9106F288_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
	}

	::System::Void FABDEBFD1AD73E50()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_F586C684CB3C2C94_FABDEBFD1AD73E50_OFFSET))(this);
	}
};
