#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EC93848C8D4FDC93.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"

class EDE7B0BBDD13D109;

#define B2DB236F8B81B1A2_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC4BA300)
#define B2DB236F8B81B1A2_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC4BA1D0)
#define B2DB236F8B81B1A2__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BA1C0)

inline static constexpr unsigned int B2DB236F8B81B1A2_TypeDefinitionIndex = 13102;

class B2DB236F8B81B1A2 : public ::EC93848C8D4FDC93
{
public:
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles F7276F653522DBF5; // 0x18

	::System::Void _ctor(::EDE7B0BBDD13D109* F957D1B059A3E30B)
	{
		return ((::System::Void(*)(::PVOID, ::EDE7B0BBDD13D109*))((::PBYTE)hIl2Cpp + B2DB236F8B81B1A2__CTOR_OFFSET))(this, F957D1B059A3E30B);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DB236F8B81B1A2_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DB236F8B81B1A2_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
