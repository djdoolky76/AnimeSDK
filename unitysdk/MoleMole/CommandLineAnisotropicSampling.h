#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/NapAnisotropicSamplingType.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class AnisotropicSamplingProfileContext; }

#define MOLEMOLE_COMMANDLINEANISOTROPICSAMPLING_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x13642310)
#define MOLEMOLE_COMMANDLINEANISOTROPICSAMPLING_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x13642420)
#define MOLEMOLE_COMMANDLINEANISOTROPICSAMPLING__CTOR_OFFSET UNITYSDK_OFFSET(0x136423E0)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineAnisotropicSampling_TypeDefinitionIndex = 69835;

	class CommandLineAnisotropicSampling
	{
	public:
		::System::Nullable_1<::MoleMole::NapAnisotropicSamplingType> AnisotropicSamplingType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEANISOTROPICSAMPLING__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineAnisotropicSampling* ICBKMNGPBJL(::MoleMole::AnisotropicSamplingProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineAnisotropicSampling*(*)(::PVOID, ::MoleMole::AnisotropicSamplingProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEANISOTROPICSAMPLING_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::AnisotropicSamplingProfileContext* PEPACCOCMBP(::MoleMole::AnisotropicSamplingProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::AnisotropicSamplingProfileContext*(*)(::PVOID, ::MoleMole::AnisotropicSamplingProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEANISOTROPICSAMPLING_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
