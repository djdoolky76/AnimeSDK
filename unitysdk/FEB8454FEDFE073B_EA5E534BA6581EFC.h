#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetHint.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetKind.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetOneShotState.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetPriority.h"

namespace System { class String; }

#define FEB8454FEDFE073B_EA5E534BA6581EFC__CTOR_OFFSET UNITYSDK_OFFSET(0xA2FBE00)

inline static constexpr unsigned int FEB8454FEDFE073B_EA5E534BA6581EFC_TypeDefinitionIndex = 24530;

class FEB8454FEDFE073B_EA5E534BA6581EFC : public ::System::Object
{
public:
	::System::String* F0AEDE923F33A101; // 0x10
	::System::Boolean F44F388D3966D370; // 0x18
	::miHoYo::HYG::EffectBudgetPriority A299E782D6C666C7; // 0x19
	::System::Boolean A024AC47FD95914E; // 0x1A
	::System::Boolean FE4D21C450796E98; // 0x1B
	::System::Single BD509158EDB234C0; // 0x1C
	::miHoYo::HYG::Entities::Entity B85BE47DC962C345; // 0x20
	::System::Boolean E0EA77AC15E4BC5A; // 0x30
	::System::Boolean B01E8C5115FB4FB1; // 0x31
	::miHoYo::HYG::EffectBudgetKind E2DE4426DFDAA3A3; // 0x32
	::System::UInt32 FACD45542242DFC4; // 0x34
	::System::Single FA4877C50A246581; // 0x38
	::System::Single A304563C19C0F5A9; // 0x3C
	::miHoYo::HYG::EffectBudgetOneShotState F45D60E9C3DFF309; // 0x40
	::System::Boolean F695CBE3B0F8799B; // 0x41
	::System::Boolean B580E0AE51B24868; // 0x42
	::System::Boolean A4D997F98A400CE4; // 0x43
	::System::Boolean B96A4749B2B2078C; // 0x44
	::miHoYo::HYG::EffectBudgetHint FF63D2ABC94DF4BA; // 0x45

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEB8454FEDFE073B_EA5E534BA6581EFC__CTOR_OFFSET))(this);
	}
};
