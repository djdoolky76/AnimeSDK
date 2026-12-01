#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class DpiFactorProfileContext; }

#define MOLEMOLE_COMMANDLINEDPIFACTOR_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x13642650)
#define MOLEMOLE_COMMANDLINEDPIFACTOR_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x13642760)
#define MOLEMOLE_COMMANDLINEDPIFACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13642720)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineDpiFactor_TypeDefinitionIndex = 46239;

	class CommandLineDpiFactor
	{
	public:
		::System::Nullable_1<::System::Single> DpiFactor; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDPIFACTOR__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineDpiFactor* ICBKMNGPBJL(::MoleMole::DpiFactorProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineDpiFactor*(*)(::PVOID, ::MoleMole::DpiFactorProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDPIFACTOR_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::DpiFactorProfileContext* PEPACCOCMBP(::MoleMole::DpiFactorProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::DpiFactorProfileContext*(*)(::PVOID, ::MoleMole::DpiFactorProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDPIFACTOR_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
