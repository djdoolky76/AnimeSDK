#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E567B5281F7C503C;

#define E567B5281F7C503C_ED523AFC9A0D418A_AB9E262DDCE18663_OFFSET UNITYSDK_OFFSET(0xBBB59D0)
#define E567B5281F7C503C_ED523AFC9A0D418A__CTOR_OFFSET UNITYSDK_OFFSET(0xBBB2680)

inline static constexpr unsigned int E567B5281F7C503C_ED523AFC9A0D418A_TypeDefinitionIndex = 10203;

class E567B5281F7C503C_ED523AFC9A0D418A : public ::System::Object
{
public:
	::E567B5281F7C503C* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E567B5281F7C503C_ED523AFC9A0D418A__CTOR_OFFSET))(this);
	}

	::System::Void AB9E262DDCE18663()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E567B5281F7C503C_ED523AFC9A0D418A_AB9E262DDCE18663_OFFSET))(this);
	}
};
