#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace BehaviorDesigner::Runtime { class BehaviorManager_BehaviorTree; }

#define FGAPGCCIIDO_JCBMBGJJCIL_BEBODLHMCLB_OFFSET UNITYSDK_OFFSET(0x1986A720)
#define FGAPGCCIIDO_JCBMBGJJCIL_BMJGJDHNDEN_OFFSET UNITYSDK_OFFSET(0x1986A650)
#define FGAPGCCIIDO_JCBMBGJJCIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1986A640)

inline static constexpr unsigned int FGAPGCCIIDO_JCBMBGJJCIL_TypeDefinitionIndex = 88869;

class FGAPGCCIIDO_JCBMBGJJCIL : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JCBMBGJJCIL__CTOR_OFFSET))(this);
	}

	::System::Void BMJGJDHNDEN(::BehaviorDesigner::Runtime::BehaviorManager_BehaviorTree* DPPEEOBHCJH)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::BehaviorManager_BehaviorTree*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JCBMBGJJCIL_BMJGJDHNDEN_OFFSET))(this, DPPEEOBHCJH);
	}

	::System::Void BEBODLHMCLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JCBMBGJJCIL_BEBODLHMCLB_OFFSET))(this);
	}
};
