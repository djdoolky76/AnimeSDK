#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"

namespace miHoYo::HYG::Entities { class TrainGameCfg; }

#define E74DDD23768453F8_E051A482BA54C29C_OFFSET UNITYSDK_OFFSET(0x894E750)
#define E74DDD23768453F8_E26A7A3E118F46A7_OFFSET UNITYSDK_OFFSET(0x894E4D0)
#define E74DDD23768453F8_EF8732A5B3578CDD_OFFSET UNITYSDK_OFFSET(0x894E640)
#define E74DDD23768453F8_FF1FF07FA0036E7C_OFFSET UNITYSDK_OFFSET(0x894E580)
#define E74DDD23768453F8__CTOR_OFFSET UNITYSDK_OFFSET(0x894E860)

inline static constexpr unsigned int E74DDD23768453F8_TypeDefinitionIndex = 19847;

class E74DDD23768453F8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E74DDD23768453F8__CTOR_OFFSET))(this);
	}

	::System::Int32 E26A7A3E118F46A7(::miHoYo::HYG::Entities::TrainGameCfg* F060E33C3417F783)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*))((::PBYTE)hIl2Cpp + E74DDD23768453F8_E26A7A3E118F46A7_OFFSET))(this, F060E33C3417F783);
	}

	::System::Boolean FF1FF07FA0036E7C(::miHoYo::HYG::Entities::TrainGameCfg*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*&))((::PBYTE)hIl2Cpp + E74DDD23768453F8_FF1FF07FA0036E7C_OFFSET))(this, F060E33C3417F783);
	}

	::System::Boolean EF8732A5B3578CDD(::miHoYo::HYG::Entities::PlayerFollowRole BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + E74DDD23768453F8_EF8732A5B3578CDD_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E051A482BA54C29C(::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + E74DDD23768453F8_E051A482BA54C29C_OFFSET))(this, F2E60D63268E65F0);
	}
};
