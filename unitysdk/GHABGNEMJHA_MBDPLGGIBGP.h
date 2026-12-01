#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace BehaviorDesigner::Runtime { class Behavior; }

#define GHABGNEMJHA_MBDPLGGIBGP_HGGGMHHDCNL_OFFSET UNITYSDK_OFFSET(0x17E07DF0)
#define GHABGNEMJHA_MBDPLGGIBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x17E07DE0)

inline static constexpr unsigned int GHABGNEMJHA_MBDPLGGIBGP_TypeDefinitionIndex = 87757;

class GHABGNEMJHA_MBDPLGGIBGP : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_MBDPLGGIBGP__CTOR_OFFSET))(this);
	}

	::System::Void HGGGMHHDCNL(::BehaviorDesigner::Runtime::Behavior* JILODEAJCMN)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Behavior*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_MBDPLGGIBGP_HGGGMHHDCNL_OFFSET))(this, JILODEAJCMN);
	}
};
