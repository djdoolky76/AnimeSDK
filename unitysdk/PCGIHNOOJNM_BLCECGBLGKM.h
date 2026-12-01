#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIOADMJAFKE.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_ButtonType.h"
#include "unitysdk/MoleMole/InputActionEventType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/System/ValueType.h"

#define PCGIHNOOJNM_BLCECGBLGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x6D68E0)

inline static constexpr unsigned int PCGIHNOOJNM_BLCECGBLGKM_TypeDefinitionIndex = 42017;

struct alignas(4) PCGIHNOOJNM_BLCECGBLGKM
{
	::System::Int32 NIGGEGNOBNI; // 0x10
	::MoleMole::LogicButtonInputType ONJJIEKOGMB; // 0x14
	::MoleMole::InputLogicEventType PJINGCAODEB; // 0x18
	::MoleMole::InputActionEventType OCNBMINEPJL; // 0x1C
	::MoleMole::ConfigUICommon_Input_ButtonType OBIBMAMNGFM; // 0x20
	::HIOADMJAFKE FGOKAIFHHEN; // 0x24

	::System::Void _ctor(::System::Int32 ILHOACPCDLJ, ::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::MoleMole::InputLogicEventType KMEEPADJDBF, ::MoleMole::InputActionEventType EKIFOFIABOI, ::MoleMole::ConfigUICommon_Input_ButtonType HOCJDDBMEEP, ::HIOADMJAFKE PGKBOOACMMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::LogicButtonInputType, ::MoleMole::InputLogicEventType, ::MoleMole::InputActionEventType, ::MoleMole::ConfigUICommon_Input_ButtonType, ::HIOADMJAFKE))((::PBYTE)hIl2Cpp + PCGIHNOOJNM_BLCECGBLGKM__CTOR_OFFSET))(this, ILHOACPCDLJ, MMGJEDCJPKL, KMEEPADJDBF, EKIFOFIABOI, HOCJDDBMEEP, PGKBOOACMMK);
	}
};
