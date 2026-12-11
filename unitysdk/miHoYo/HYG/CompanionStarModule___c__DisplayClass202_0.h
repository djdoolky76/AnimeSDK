#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcDiaryUnlockSpecialRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class CompanionStarModule; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS202_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D25E0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS202_0__UNLOCKSPECIALDIARY_B__0_OFFSET UNITYSDK_OFFSET(0xA0D25F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass202_0_TypeDefinitionIndex = 23781;

	class CompanionStarModule___c__DisplayClass202_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::NpcDiaryUnlockSpecialRsp*>* callback; // 0x10
		::miHoYo::HYG::CompanionStarModule* __4__this; // 0x18
		::System::String* normalizedFileKey; // 0x20
		::System::UInt32 npcId; // 0x28
		::System::UInt32 diaryIndex; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS202_0__CTOR_OFFSET))(this);
		}

		::System::Void _UnlockSpecialDiary_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS202_0__UNLOCKSPECIALDIARY_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
