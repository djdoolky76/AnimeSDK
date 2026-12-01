#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLIBEDKMFJO.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"

namespace System { class Action; }

#define KNLMJILEGGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F12240)

inline static constexpr unsigned int KNLMJILEGGL_TypeDefinitionIndex = 53853;

class KNLMJILEGGL : public ::FLIBEDKMFJO
{
public:
	::System::Action* KNCAGLJMBOD; // 0x10
	::System::Action* KEECPMKFLJI; // 0x18
	::System::Action* IOJKJBCMNDF; // 0x20
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType CINBPOJBBCE; // 0x28
	::System::Boolean KJBHBABAHIL; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLMJILEGGL__CTOR_OFFSET))(this);
	}
};
