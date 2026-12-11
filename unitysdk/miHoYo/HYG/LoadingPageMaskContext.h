#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/miHoYo/HYG/LoadingMaskContext.h"

#define MIHOYO_HYG_LOADINGPAGEMASKCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F15B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadingPageMaskContext_TypeDefinitionIndex = 25769;

	class LoadingPageMaskContext : public ::miHoYo::HYG::LoadingMaskContext
	{
	public:
		::Proto::CalendarSeasonEnum calendarSeason; // 0x30
		::System::UInt32 EncounterNpcCfgId; // 0x34
		::System::Boolean isOwnerChange; // 0x38
		::System::Boolean showProgress; // 0x39
		::System::Boolean hasSeasonTransition; // 0x3A
		::System::Boolean useBlackScreen; // 0x3B
		::System::UInt32 prevWorldID; // 0x3C
		::System::UInt32 worldID; // 0x40
		::System::UInt32 duration; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADINGPAGEMASKCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
