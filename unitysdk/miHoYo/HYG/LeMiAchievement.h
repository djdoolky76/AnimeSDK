#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class Achievement; }
namespace Proto { class FinishedAchievement; }

#define MIHOYO_HYG_LEMIACHIEVEMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9A942F0)
#define MIHOYO_HYG_LEMIACHIEVEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x9A942A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LeMiAchievement_TypeDefinitionIndex = 2201;

	class LeMiAchievement : public ::System::Object
	{
	public:
		::System::UInt32 GroupStepId; // 0x10
		::System::UInt32 AchieveGroupId; // 0x14
		::System::UInt32 TargetProgress; // 0x18
		::System::Boolean IsDisplay; // 0x1C
		::System::Boolean IsRewardTaken; // 0x1D
		::System::Boolean IsAllRewardTaken; // 0x1E
		::System::Boolean IsGroupDone; // 0x1F
		::System::UInt32 CurrentProgress; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 FinishTimestamp; // 0x28

		::System::Void _ctor(::Proto::Achievement* E72ECC5BEFCCF338)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achievement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEMIACHIEVEMENT__CTOR_OFFSET))(this, E72ECC5BEFCCF338);
		}

		::System::Void _ctor_1(::Proto::FinishedAchievement* FD7AD7A8FFF48C7E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedAchievement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEMIACHIEVEMENT__CTOR_1_OFFSET))(this, FD7AD7A8FFF48C7E);
		}
	};
}
