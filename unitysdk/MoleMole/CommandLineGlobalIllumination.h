#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/ENapGIQuality.h"

namespace MoleMole { class GlobalIlluminationProfileContext; }

#define MOLEMOLE_COMMANDLINEGLOBALILLUMINATION_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1450E130)
#define MOLEMOLE_COMMANDLINEGLOBALILLUMINATION_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1450E240)
#define MOLEMOLE_COMMANDLINEGLOBALILLUMINATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1450E200)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineGlobalIllumination_TypeDefinitionIndex = 64723;

	class CommandLineGlobalIllumination
	{
	public:
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::ENapGIQuality> GIQuality; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEGLOBALILLUMINATION__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineGlobalIllumination* ICBKMNGPBJL(::MoleMole::GlobalIlluminationProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineGlobalIllumination*(*)(::PVOID, ::MoleMole::GlobalIlluminationProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEGLOBALILLUMINATION_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::GlobalIlluminationProfileContext* PEPACCOCMBP(::MoleMole::GlobalIlluminationProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::GlobalIlluminationProfileContext*(*)(::PVOID, ::MoleMole::GlobalIlluminationProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEGLOBALILLUMINATION_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
