#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define A012C4D4AAB44F45_AACB65B8E8D24294_OFFSET UNITYSDK_OFFSET(0xA730530)
#define A012C4D4AAB44F45_AD28791E7F21B20A_OFFSET UNITYSDK_OFFSET(0xA730850)
#define A012C4D4AAB44F45_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA730680)
#define A012C4D4AAB44F45_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xA730520)
#define A012C4D4AAB44F45_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA730350)
#define A012C4D4AAB44F45__CTOR_OFFSET UNITYSDK_OFFSET(0xA7309A0)

inline static constexpr unsigned int A012C4D4AAB44F45_TypeDefinitionIndex = 25936;

class A012C4D4AAB44F45 : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A012C4D4AAB44F45__CTOR_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A012C4D4AAB44F45_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + A012C4D4AAB44F45_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void AACB65B8E8D24294(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A012C4D4AAB44F45_AACB65B8E8D24294_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A012C4D4AAB44F45_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void AD28791E7F21B20A(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A012C4D4AAB44F45_AD28791E7F21B20A_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}
};
