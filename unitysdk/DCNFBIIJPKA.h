#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLIBEDKMFJO.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"

namespace System { class Action; }
namespace System { class String; }

#define DCNFBIIJPKA__CTOR_OFFSET UNITYSDK_OFFSET(0x142F1AE0)

inline static constexpr unsigned int DCNFBIIJPKA_TypeDefinitionIndex = 39949;

class DCNFBIIJPKA : public ::FLIBEDKMFJO
{
public:
	::System::String* BMLEOFIACFA; // 0x10
	::System::Action* LLCJNMCHODN; // 0x18
	::System::String* CCBMGOLOKCA; // 0x20
	::System::String* NACBKOPLGAE; // 0x28
	::System::Action* JFEBMBFDHHK; // 0x30
	::System::Action* KEECPMKFLJI; // 0x38
	::System::Single JELOMIBIKAD; // 0x40
	::System::Boolean KJBHBABAHIL; // 0x44
	::System::Byte _padding0[0x3];
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType CINBPOJBBCE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNFBIIJPKA__CTOR_OFFSET))(this);
	}
};
