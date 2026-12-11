#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SettleNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS87_0__CHECKNICKNAME_B__0_OFFSET UNITYSDK_OFFSET(0x9BBEC10)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS87_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9BB8F20)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairSystem___c__DisplayClass87_0_TypeDefinitionIndex = 22370;

	class NpcAffairSystem___c__DisplayClass87_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* resultCb; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS87_0__CTOR_OFFSET))(this);
		}

		::System::Void _CheckNickName_b__0(::Proto::SettleNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS87_0__CHECKNICKNAME_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
