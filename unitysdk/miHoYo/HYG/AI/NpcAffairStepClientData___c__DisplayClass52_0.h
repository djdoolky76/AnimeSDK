#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ClientUpdateNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }

#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCLIENTDATA___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA66CFC0)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCLIENTDATA___C__DISPLAYCLASS52_0__SENDSTEPREQ_B__0_OFFSET UNITYSDK_OFFSET(0xA66EC60)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairStepClientData___c__DisplayClass52_0_TypeDefinitionIndex = 25514;

	class NpcAffairStepClientData___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcAffairStepClientData* __4__this; // 0x10
		::System::Action_1<::System::Int32>* cb; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCLIENTDATA___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendStepReq_b__0(::Proto::ClientUpdateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCLIENTDATA___C__DISPLAYCLASS52_0__SENDSTEPREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
