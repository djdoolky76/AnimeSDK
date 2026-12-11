#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ScoreRuleBase.h"
#include "unitysdk/E309B181AF995BEA.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_SITDOWNRULE_CALCULATESCORE_OFFSET UNITYSDK_OFFSET(0xB7032F0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_SITDOWNRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7034D0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int SitDownRule_TypeDefinitionIndex = 8498;

	class SitDownRule : public ::miHoYo::HYG::Entities::Interaction::ScoreRuleBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SITDOWNRULE__CTOR_OFFSET))(this);
		}

		::System::Single CalculateScore(::E309B181AF995BEA EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::E309B181AF995BEA))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_SITDOWNRULE_CALCULATESCORE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
