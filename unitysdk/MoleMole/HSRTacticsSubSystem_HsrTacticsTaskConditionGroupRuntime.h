#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OENOHLOIDEM.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKCONDITIONGROUPRUNTIME_GET_ISSATISFIED_OFFSET UNITYSDK_OFFSET(0x19547A30)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKCONDITIONGROUPRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x19547D40)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem_HsrTacticsTaskConditionGroupRuntime_TypeDefinitionIndex = 69340;

	class HSRTacticsSubSystem_HsrTacticsTaskConditionGroupRuntime : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* Conditions; // 0x10
		::OENOHLOIDEM Logic; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKCONDITIONGROUPRUNTIME__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsSatisfied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_HSRTACTICSTASKCONDITIONGROUPRUNTIME_GET_ISSATISFIED_OFFSET))(this);
		}
	};
}
