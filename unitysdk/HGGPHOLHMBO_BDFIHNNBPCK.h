#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNBHNIBHLLM;
namespace MoleMole::Battle { class Entity; }

#define HGGPHOLHMBO_BDFIHNNBPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x178B66B0)

inline static constexpr unsigned int HGGPHOLHMBO_BDFIHNNBPCK_TypeDefinitionIndex = 94177;

class HGGPHOLHMBO_BDFIHNNBPCK : public ::System::Object
{
public:
	::PNBHNIBHLLM* GHHLMCOHEMI; // 0x10
	::MoleMole::Battle::Entity* BOCLMDCKLOO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_BDFIHNNBPCK__CTOR_OFFSET))(this);
	}
};
