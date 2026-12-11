#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define BDEC2E3D9161E15D_AACB65B8E8D24294_OFFSET UNITYSDK_OFFSET(0xB2912E0)
#define BDEC2E3D9161E15D_AD28791E7F21B20A_OFFSET UNITYSDK_OFFSET(0xB291600)
#define BDEC2E3D9161E15D_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB291750)
#define BDEC2E3D9161E15D_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xB291920)
#define BDEC2E3D9161E15D_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB291430)
#define BDEC2E3D9161E15D__CTOR_OFFSET UNITYSDK_OFFSET(0xB291930)

inline static constexpr unsigned int BDEC2E3D9161E15D_TypeDefinitionIndex = 6897;

class BDEC2E3D9161E15D : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEC2E3D9161E15D__CTOR_OFFSET))(this);
	}

	::System::Void AACB65B8E8D24294(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BDEC2E3D9161E15D_AACB65B8E8D24294_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEC2E3D9161E15D_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::System::Void AD28791E7F21B20A(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BDEC2E3D9161E15D_AD28791E7F21B20A_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEC2E3D9161E15D_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEC2E3D9161E15D_EF4443E25AD3C9AA_OFFSET))(this);
	}
};
