#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class DistortionProfileContext; }

#define MOLEMOLE_COMMANDLINEDISTORTION_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1D8799D0)
#define MOLEMOLE_COMMANDLINEDISTORTION_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1D879AE0)
#define MOLEMOLE_COMMANDLINEDISTORTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1D879AA0)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineDistortion_TypeDefinitionIndex = 68563;

	class CommandLineDistortion
	{
	public:
		::System::Nullable_1<::System::Boolean> enable; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDISTORTION__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineDistortion* ICBKMNGPBJL(::MoleMole::DistortionProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineDistortion*(*)(::PVOID, ::MoleMole::DistortionProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDISTORTION_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::DistortionProfileContext* PEPACCOCMBP(::MoleMole::DistortionProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::DistortionProfileContext*(*)(::PVOID, ::MoleMole::DistortionProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDISTORTION_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
