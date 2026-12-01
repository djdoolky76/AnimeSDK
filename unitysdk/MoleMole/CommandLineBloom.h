#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class BloomProfileContext; }

#define MOLEMOLE_COMMANDLINEBLOOM_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1493CBE0)
#define MOLEMOLE_COMMANDLINEBLOOM_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1493CCF0)
#define MOLEMOLE_COMMANDLINEBLOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1493CCB0)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineBloom_TypeDefinitionIndex = 75318;

	class CommandLineBloom
	{
	public:
		::System::Nullable_1<::System::Boolean> IsBloomOn; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEBLOOM__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineBloom* ICBKMNGPBJL(::MoleMole::BloomProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineBloom*(*)(::PVOID, ::MoleMole::BloomProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEBLOOM_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::BloomProfileContext* PEPACCOCMBP(::MoleMole::BloomProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::BloomProfileContext*(*)(::PVOID, ::MoleMole::BloomProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEBLOOM_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
