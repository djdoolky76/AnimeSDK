#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::AI { class SystemDecision; }

#define MIHOYO_HYG_AI_DECISIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x88EE1F0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int DecisionResult_TypeDefinitionIndex = 19658;

	class DecisionResult : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::SystemDecision* systemDecision; // 0x10
		::System::UInt64 guid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_DECISIONRESULT__CTOR_OFFSET))(this);
		}
	};
}
