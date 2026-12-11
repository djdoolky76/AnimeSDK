#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E201A0F289508FD4.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG { class GameSceneCfg; }

#define F2D6C37960FB2E9D_B64432C7ABD630C2_OFFSET UNITYSDK_OFFSET(0x86F7040)
#define F2D6C37960FB2E9D_BB9812092D0535F0_OFFSET UNITYSDK_OFFSET(0x86F6D40)
#define F2D6C37960FB2E9D_E8625242615AF5FB_OFFSET UNITYSDK_OFFSET(0x86F6E30)
#define F2D6C37960FB2E9D__CTOR_OFFSET UNITYSDK_OFFSET(0x86F6E00)

inline static constexpr unsigned int F2D6C37960FB2E9D_TypeDefinitionIndex = 19081;

struct alignas(4) F2D6C37960FB2E9D
{
	::System::Boolean E519A4E6BA515FAC; // 0x10
	::System::Byte _padding0[0x7];
	::E201A0F289508FD4 B34C820629994AFE; // 0x18
	::System::UInt32 E80566C819E63608; // 0x40
	::System::Boolean A9D1091063A7C431; // 0x44

	::System::Void _ctor(::System::Boolean E519A4E6BA515FAC, ::E201A0F289508FD4 B34C820629994AFE, ::System::UInt32 E80566C819E63608, ::System::Boolean A9D1091063A7C431)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::E201A0F289508FD4, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F2D6C37960FB2E9D__CTOR_OFFSET))(this, E519A4E6BA515FAC, B34C820629994AFE, E80566C819E63608, A9D1091063A7C431);
	}

	/*
	static ::F2D6C37960FB2E9D BB9812092D0535F0()
	{
		return ((::F2D6C37960FB2E9D(*)())((::PBYTE)hIl2Cpp + F2D6C37960FB2E9D_BB9812092D0535F0_OFFSET))();
	}
	*/

	/*
	static ::F2D6C37960FB2E9D E8625242615AF5FB(::miHoYo::HYG::GameSceneCfg* BA2DE677F01C2709)
	{
		return ((::F2D6C37960FB2E9D(*)(::miHoYo::HYG::GameSceneCfg*))((::PBYTE)hIl2Cpp + F2D6C37960FB2E9D_E8625242615AF5FB_OFFSET))(BA2DE677F01C2709);
	}
	*/

	static ::System::String* B64432C7ABD630C2(::Proto::CalendarSeasonEnum F1B1934FB95A3C5C)
	{
		return ((::System::String*(*)(::Proto::CalendarSeasonEnum))((::PBYTE)hIl2Cpp + F2D6C37960FB2E9D_B64432C7ABD630C2_OFFSET))(F1B1934FB95A3C5C);
	}
};
