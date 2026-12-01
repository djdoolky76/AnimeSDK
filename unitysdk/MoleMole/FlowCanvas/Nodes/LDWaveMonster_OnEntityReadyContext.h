#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIBDHDGKCBM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::FlowCanvas::Nodes { class LDWaveMonster; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDWAVEMONSTER_ONENTITYREADYCONTEXT_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0x11855DD0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDWAVEMONSTER_ONENTITYREADYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x11855DC0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDWaveMonster_OnEntityReadyContext_TypeDefinitionIndex = 58221;

	class LDWaveMonster_OnEntityReadyContext : public ::System::Object
	{
	public:
		::MoleMole::FlowCanvas::Nodes::LDWaveMonster* _payload; // 0x10
		::KIBDHDGKCBM _postReadyConfig; // 0x18

		::System::Void _ctor(::MoleMole::FlowCanvas::Nodes::LDWaveMonster* payload, ::KIBDHDGKCBM postReadyConfig)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDWaveMonster*, ::KIBDHDGKCBM))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDWAVEMONSTER_ONENTITYREADYCONTEXT__CTOR_OFFSET))(this, payload, postReadyConfig);
		}

		::System::Void OnEntityReady(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDWAVEMONSTER_ONENTITYREADYCONTEXT_ONENTITYREADY_OFFSET))(this, entity);
		}
	};
}
