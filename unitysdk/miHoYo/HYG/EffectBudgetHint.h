#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetKind.h"

#define MIHOYO_HYG_EFFECTBUDGETHINT_OF_OFFSET UNITYSDK_OFFSET(0xCA418C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBudgetHint_TypeDefinitionIndex = 15308;

	struct alignas(4) EffectBudgetHint
	{
		::miHoYo::HYG::EffectBudgetKind kind; // 0x10

		/*
		static ::miHoYo::HYG::EffectBudgetHint Of(::miHoYo::HYG::EffectBudgetKind E5BF7136563FAB18)
		{
			return ((::miHoYo::HYG::EffectBudgetHint(*)(::miHoYo::HYG::EffectBudgetKind))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETHINT_OF_OFFSET))(E5BF7136563FAB18);
		}
		*/
	};
}
