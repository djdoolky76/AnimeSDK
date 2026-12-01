#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIOADMJAFKE.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_ButtonType.h"
#include "unitysdk/MoleMole/InputActionEventType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/System/ValueType.h"

#define PCGIHNOOJNM_IHLDLMMOODB__CTOR_OFFSET UNITYSDK_OFFSET(0x7D85C0)

inline static constexpr unsigned int PCGIHNOOJNM_IHLDLMMOODB_TypeDefinitionIndex = 42018;

struct alignas(4) PCGIHNOOJNM_IHLDLMMOODB
{
	::System::Int32 NIGGEGNOBNI; // 0x10
	::MoleMole::LogicButtonInputType ONJJIEKOGMB; // 0x14
	::MoleMole::InputLogicEventType PJINGCAODEB; // 0x18
	::MoleMole::InputActionEventType OCNBMINEPJL; // 0x1C
	::MoleMole::ConfigUICommon_Input_ButtonType OBIBMAMNGFM; // 0x20
	::HIOADMJAFKE ODJJFBLEOBK; // 0x24
	::HIOADMJAFKE EFMKPJOGONC; // 0x28

	::System::Void _ctor(::System::Int32 ILHOACPCDLJ, ::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::MoleMole::InputLogicEventType KMEEPADJDBF, ::MoleMole::InputActionEventType EKIFOFIABOI, ::MoleMole::ConfigUICommon_Input_ButtonType HOCJDDBMEEP, ::HIOADMJAFKE LLAKIADIDEH, ::HIOADMJAFKE GDBHGHBCOJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::LogicButtonInputType, ::MoleMole::InputLogicEventType, ::MoleMole::InputActionEventType, ::MoleMole::ConfigUICommon_Input_ButtonType, ::HIOADMJAFKE, ::HIOADMJAFKE))((::PBYTE)hIl2Cpp + PCGIHNOOJNM_IHLDLMMOODB__CTOR_OFFSET))(this, ILHOACPCDLJ, MMGJEDCJPKL, KMEEPADJDBF, EKIFOFIABOI, HOCJDDBMEEP, LLAKIADIDEH, GDBHGHBCOJB);
	}
};
