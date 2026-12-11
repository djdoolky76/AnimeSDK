#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"

namespace miHoYo::HYG::AI { class WorldIncidentArbiter; }

#define E06A3F34EBEFC862_A647147DDFA27E3F_OFFSET UNITYSDK_OFFSET(0xACA1C40)
#define E06A3F34EBEFC862_EBF1A6699E92B10A_OFFSET UNITYSDK_OFFSET(0xACA1C50)
#define E06A3F34EBEFC862__CTOR_OFFSET UNITYSDK_OFFSET(0xACA1C60)

inline static constexpr unsigned int E06A3F34EBEFC862_TypeDefinitionIndex = 4795;

class E06A3F34EBEFC862 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::miHoYo::HYG::AI::WorldIncidentArbiter* FB3B7815C872CCEE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E06A3F34EBEFC862__CTOR_OFFSET))(this);
	}

	::System::Void A647147DDFA27E3F(::miHoYo::HYG::AI::WorldIncidentArbiter* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiter*))((::PBYTE)hIl2Cpp + E06A3F34EBEFC862_A647147DDFA27E3F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::AI::WorldIncidentArbiter* EBF1A6699E92B10A()
	{
		return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::PVOID))((::PBYTE)hIl2Cpp + E06A3F34EBEFC862_EBF1A6699E92B10A_OFFSET))(this);
	}
};
