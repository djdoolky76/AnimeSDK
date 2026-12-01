#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/VolumetricFogQuality.h"

namespace MoleMole { class VolumetricFogProfileContext; }

#define MOLEMOLE_COMMANDLINEVOLUMETRICFOG_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1450E690)
#define MOLEMOLE_COMMANDLINEVOLUMETRICFOG_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1450E7A0)
#define MOLEMOLE_COMMANDLINEVOLUMETRICFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1450E760)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineVolumetricFog_TypeDefinitionIndex = 94190;

	class CommandLineVolumetricFog
	{
	public:
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::VolumetricFogQuality> VolumetricFogSetting; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVOLUMETRICFOG__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineVolumetricFog* ICBKMNGPBJL(::MoleMole::VolumetricFogProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineVolumetricFog*(*)(::PVOID, ::MoleMole::VolumetricFogProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVOLUMETRICFOG_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::VolumetricFogProfileContext* PEPACCOCMBP(::MoleMole::VolumetricFogProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::VolumetricFogProfileContext*(*)(::PVOID, ::MoleMole::VolumetricFogProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVOLUMETRICFOG_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
