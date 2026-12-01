#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFMFEBMEGN.h"
#include "unitysdk/MIKKEOPNPLB.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HSRTacticsSubSystem_HsrTacticsTaskConditionGroupRuntime; }
namespace System { class String; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKRUNTIME_GET_ISMAINTASK_OFFSET UNITYSDK_OFFSET(0x11869FA0)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x1186D4C0)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem_HsrTacticsTaskRuntime_TypeDefinitionIndex = 69348;

	class HSRTacticsSubSystem_HsrTacticsTaskRuntime : public ::System::Object
	{
	public:
		::MoleMole::HSRTacticsSubSystem_HsrTacticsTaskConditionGroupRuntime* CompleteGroup; // 0x10
		::MoleMole::HSRTacticsSubSystem_HsrTacticsTaskConditionGroupRuntime* FailGroup; // 0x18
		::System::String* TextKey; // 0x20
		::System::String* TaskTarget; // 0x28
		::System::String* TargetHeadIcon; // 0x30
		::HMFMFEBMEGN TaskType; // 0x38
		::System::Int32 DisplayOrder; // 0x3C
		::MIKKEOPNPLB State; // 0x40
		::System::UInt32 TaskID; // 0x44
		::System::UInt32 NextTaskID; // 0x48
		::System::Boolean ShowProgress; // 0x4C
		::System::Byte _padding0[0x3];
		::System::UInt32 CountBaseCondition; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKRUNTIME__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsMainTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKRUNTIME_GET_ISMAINTASK_OFFSET))(this);
		}
	};
}
