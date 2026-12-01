#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class PDGKFIGAJGP;

#define MOLEMOLE_DAILYQUESTSCHEDULEPLANCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1FFBD0)

namespace MoleMole
{
	inline static constexpr unsigned int DailyQuestSchedulePlanContext_TypeDefinitionIndex = 69955;

	class DailyQuestSchedulePlanContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PDGKFIGAJGP* Quest; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DAILYQUESTSCHEDULEPLANCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
