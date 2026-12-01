#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HSRTacticsSubSystem_PlayStatisticsSnapshot.h"
#include "unitysdk/System/Object.h"

class MFHGNLPBHDF;
namespace MoleMole { class HSRTacticsSubSystem; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS142_0__CTOR_OFFSET UNITYSDK_OFFSET(0x17259720)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS142_0__REPORTCHECKPOINT_B__0_OFFSET UNITYSDK_OFFSET(0x17259730)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem___c__DisplayClass142_0_TypeDefinitionIndex = 69342;

	class HSRTacticsSubSystem___c__DisplayClass142_0 : public ::System::Object
	{
	public:
		::System::Action* onError; // 0x10
		::MoleMole::HSRTacticsSubSystem_PlayStatisticsSnapshot statistics; // 0x18
		::MoleMole::HSRTacticsSubSystem* __4__this; // 0x58
		::System::Action_1<::MFHGNLPBHDF*>* onSuccess; // 0x60
		::System::UInt32 runtimeStateResetGeneration; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS142_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReportCheckpoint_b__0(::MFHGNLPBHDF* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::MFHGNLPBHDF*))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS142_0__REPORTCHECKPOINT_B__0_OFFSET))(this, rsp);
		}
	};
}
