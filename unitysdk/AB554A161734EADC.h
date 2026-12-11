#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define AB554A161734EADC_AACB65B8E8D24294_OFFSET UNITYSDK_OFFSET(0xB505DA0)
#define AB554A161734EADC_AD28791E7F21B20A_OFFSET UNITYSDK_OFFSET(0xB505F80)
#define AB554A161734EADC_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB506180)
#define AB554A161734EADC_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xB506160)
#define AB554A161734EADC_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB505BD0)
#define AB554A161734EADC__CTOR_OFFSET UNITYSDK_OFFSET(0xB506170)

inline static constexpr unsigned int AB554A161734EADC_TypeDefinitionIndex = 7726;

class AB554A161734EADC : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB554A161734EADC__CTOR_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB554A161734EADC_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::System::Void AACB65B8E8D24294(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AB554A161734EADC_AACB65B8E8D24294_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}

	::System::Void AD28791E7F21B20A(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AB554A161734EADC_AD28791E7F21B20A_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + AB554A161734EADC_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB554A161734EADC_BA65B1D1D8B7F13C_OFFSET))(this);
	}
};
