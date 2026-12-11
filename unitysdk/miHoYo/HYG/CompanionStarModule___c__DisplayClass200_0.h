#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcDiaryUnlockSpecialRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS200_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D25B0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS200_0__SENDUNLOCKSPECIALDIARYREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0xA0D25C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass200_0_TypeDefinitionIndex = 23780;

	class CompanionStarModule___c__DisplayClass200_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::NpcDiaryUnlockSpecialRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS200_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendUnlockSpecialDiaryRequest_b__0(::Proto::NpcDiaryUnlockSpecialRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS200_0__SENDUNLOCKSPECIALDIARYREQUEST_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
