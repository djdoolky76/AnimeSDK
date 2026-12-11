#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::SceneActivity { class CheerConfig; }

#define E46A83C53944C360_A2E8F829351D2BB2_OFFSET UNITYSDK_OFFSET(0xB9020F0)
#define E46A83C53944C360_B89FE1D6DA52F883_OFFSET UNITYSDK_OFFSET(0xB902330)
#define E46A83C53944C360_F235FA171DF7C079_OFFSET UNITYSDK_OFFSET(0xB902210)

inline static constexpr unsigned int E46A83C53944C360_TypeDefinitionIndex = 9422;

class E46A83C53944C360 : public ::System::Object
{
public:
	static ::System::Boolean A2E8F829351D2BB2(::miHoYo::HYG::SceneActivity::CheerConfig* F060E33C3417F783, ::System::UInt32 E73BCB5740857E1A, ::System::Int32& A1CAAE976476F44F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::SceneActivity::CheerConfig*, ::System::UInt32, ::System::Int32&))((::PBYTE)hIl2Cpp + E46A83C53944C360_A2E8F829351D2BB2_OFFSET))(F060E33C3417F783, E73BCB5740857E1A, A1CAAE976476F44F);
	}

	static ::System::Int32 F235FA171DF7C079(::miHoYo::HYG::SceneActivity::CheerConfig* F060E33C3417F783, ::System::UInt32 F9AE54489CCFD7D6)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::SceneActivity::CheerConfig*, ::System::UInt32))((::PBYTE)hIl2Cpp + E46A83C53944C360_F235FA171DF7C079_OFFSET))(F060E33C3417F783, F9AE54489CCFD7D6);
	}

	static ::System::Void B89FE1D6DA52F883()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E46A83C53944C360_B89FE1D6DA52F883_OFFSET))();
	}
};
