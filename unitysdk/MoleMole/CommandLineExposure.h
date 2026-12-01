#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class ExposureProfileContext; }

#define MOLEMOLE_COMMANDLINEEXPOSURE_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x12354C40)
#define MOLEMOLE_COMMANDLINEEXPOSURE_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x12354D50)
#define MOLEMOLE_COMMANDLINEEXPOSURE__CTOR_OFFSET UNITYSDK_OFFSET(0x12354D10)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineExposure_TypeDefinitionIndex = 93157;

	class CommandLineExposure
	{
	public:
		::System::Nullable_1<::System::Boolean> exposureBeforeBloom; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEEXPOSURE__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineExposure* ICBKMNGPBJL(::MoleMole::ExposureProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineExposure*(*)(::PVOID, ::MoleMole::ExposureProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEEXPOSURE_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::ExposureProfileContext* PEPACCOCMBP(::MoleMole::ExposureProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::ExposureProfileContext*(*)(::PVOID, ::MoleMole::ExposureProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEEXPOSURE_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
