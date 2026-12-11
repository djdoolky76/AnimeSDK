#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcMoveRsp; }
namespace System { class Action; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS104_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB52A290)
#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS104_0__REQUESTSETSCENEID_B__0_OFFSET UNITYSDK_OFFSET(0xB52B290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCLogicData___c__DisplayClass104_0_TypeDefinitionIndex = 7801;

	class NPCLogicData___c__DisplayClass104_0 : public ::System::Object
	{
	public:
		::System::Action* callBack; // 0x10
		::miHoYo::HYG::Entities::NPCLogicData* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS104_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestSetSceneId_b__0(::Proto::NpcMoveRsp* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS104_0__REQUESTSETSCENEID_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
