#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class LoopSubdivisionProfileContext; }

#define MOLEMOLE_COMMANDLINELOOPSUBDIVISION_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x13E0AB80)
#define MOLEMOLE_COMMANDLINELOOPSUBDIVISION_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x13E0ACA0)
#define MOLEMOLE_COMMANDLINELOOPSUBDIVISION__CTOR_OFFSET UNITYSDK_OFFSET(0x13E0AC60)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineLoopSubdivision_TypeDefinitionIndex = 42846;

	class CommandLineLoopSubdivision
	{
	public:
		::System::Nullable_1<::System::Boolean> enable; // 0x18
		::System::Nullable_1<::System::Boolean> IsGlobal; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINELOOPSUBDIVISION__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineLoopSubdivision* ICBKMNGPBJL(::MoleMole::LoopSubdivisionProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineLoopSubdivision*(*)(::PVOID, ::MoleMole::LoopSubdivisionProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINELOOPSUBDIVISION_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::LoopSubdivisionProfileContext* PEPACCOCMBP(::MoleMole::LoopSubdivisionProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::LoopSubdivisionProfileContext*(*)(::PVOID, ::MoleMole::LoopSubdivisionProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINELOOPSUBDIVISION_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
