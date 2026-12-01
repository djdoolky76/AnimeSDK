#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace BehaviorDesigner::Runtime { class BehaviorManager_BehaviorTree; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define GHABGNEMJHA_PFJFLLIEGNE_GICPHLEBCCK_OFFSET UNITYSDK_OFFSET(0x138C03A0)
#define GHABGNEMJHA_PFJFLLIEGNE__CTOR_OFFSET UNITYSDK_OFFSET(0x138C0390)

inline static constexpr unsigned int GHABGNEMJHA_PFJFLLIEGNE_TypeDefinitionIndex = 87760;

class GHABGNEMJHA_PFJFLLIEGNE : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::System::Action_2<::System::UInt32, ::System::Boolean>* MICCMOFJBIC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PFJFLLIEGNE__CTOR_OFFSET))(this);
	}

	::System::Void GICPHLEBCCK(::BehaviorDesigner::Runtime::BehaviorManager_BehaviorTree* AJKANOEFBIJ)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::BehaviorManager_BehaviorTree*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PFJFLLIEGNE_GICPHLEBCCK_OFFSET))(this, AJKANOEFBIJ);
	}
};
