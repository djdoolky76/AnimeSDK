#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/LiteHoldableUseMode.h"

#define F9DD432050CFB6F1_ACC7A8E65672A296_OFFSET UNITYSDK_OFFSET(0xB642350)
#define F9DD432050CFB6F1_AE804B022A4A571E_OFFSET UNITYSDK_OFFSET(0xB642340)
#define F9DD432050CFB6F1_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB642360)
#define F9DD432050CFB6F1__CTOR_OFFSET UNITYSDK_OFFSET(0xB642320)

inline static constexpr unsigned int F9DD432050CFB6F1_TypeDefinitionIndex = 8300;

class F9DD432050CFB6F1 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::miHoYo::HYG::Entities::GameplayEvents::LiteHoldableUseMode B9116E4F5617C066; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9DD432050CFB6F1__CTOR_OFFSET))(this);
	}

	::System::Void AE804B022A4A571E(::miHoYo::HYG::Entities::GameplayEvents::LiteHoldableUseMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::LiteHoldableUseMode))((::PBYTE)hIl2Cpp + F9DD432050CFB6F1_AE804B022A4A571E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::GameplayEvents::LiteHoldableUseMode ACC7A8E65672A296()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::LiteHoldableUseMode(*)(::PVOID))((::PBYTE)hIl2Cpp + F9DD432050CFB6F1_ACC7A8E65672A296_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9DD432050CFB6F1_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
