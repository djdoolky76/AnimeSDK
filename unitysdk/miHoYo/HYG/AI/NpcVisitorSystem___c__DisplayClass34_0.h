#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::AI { class NpcVisitorSystem; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS34_0__CREATENPCASVISITOR_B__0_OFFSET UNITYSDK_OFFSET(0xC4D51A0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS34_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC4D3410)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcVisitorSystem___c__DisplayClass34_0_TypeDefinitionIndex = 13142;

	class NpcVisitorSystem___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::NPCLogicData* npc; // 0x10
		::miHoYo::HYG::AI::NpcVisitorSystem* __4__this; // 0x18
		::System::Nullable_1<::UnityEngine::Vector3> pos; // 0x20
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::UnityEngine::Quaternion> rot; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS34_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateNpcAsVisitor_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS34_0__CREATENPCASVISITOR_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
