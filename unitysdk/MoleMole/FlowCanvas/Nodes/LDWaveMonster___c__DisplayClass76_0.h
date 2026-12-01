#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJMIFGJDABJ.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class MonoSpawnPoint; }
namespace MoleMole::FlowCanvas::Nodes { class LDWaveMonster; }

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDWaveMonster___c__DisplayClass76_0_TypeDefinitionIndex = 58217;

	struct alignas(8) LDWaveMonster___c__DisplayClass76_0
	{
		::MoleMole::MonoSpawnPoint* spawnPoint; // 0x10
		::PJMIFGJDABJ config; // 0x18
		::MoleMole::FlowCanvas::Nodes::LDWaveMonster* __4__this; // 0x58
		::System::Boolean isPreload; // 0x60
	};
}
