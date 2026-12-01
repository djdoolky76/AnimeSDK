#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class VSyncProfileContext; }

#define MOLEMOLE_COMMANDLINEVSYNC_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1450E480)
#define MOLEMOLE_COMMANDLINEVSYNC_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1450E590)
#define MOLEMOLE_COMMANDLINEVSYNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1450E550)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineVSync_TypeDefinitionIndex = 70587;

	class CommandLineVSync
	{
	public:
		::System::Nullable_1<::System::Boolean> IsEnabled; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVSYNC__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineVSync* ICBKMNGPBJL(::MoleMole::VSyncProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineVSync*(*)(::PVOID, ::MoleMole::VSyncProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVSYNC_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::VSyncProfileContext* PEPACCOCMBP(::MoleMole::VSyncProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::VSyncProfileContext*(*)(::PVOID, ::MoleMole::VSyncProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVSYNC_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
