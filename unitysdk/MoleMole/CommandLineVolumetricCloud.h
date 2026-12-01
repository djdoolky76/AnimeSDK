#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/VolumetricFogQuality.h"

namespace MoleMole { class VolumetricCloudProfileContext; }

#define MOLEMOLE_COMMANDLINEVOLUMETRICCLOUD_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x13642860)
#define MOLEMOLE_COMMANDLINEVOLUMETRICCLOUD_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x13642970)
#define MOLEMOLE_COMMANDLINEVOLUMETRICCLOUD__CTOR_OFFSET UNITYSDK_OFFSET(0x13642930)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineVolumetricCloud_TypeDefinitionIndex = 64498;

	class CommandLineVolumetricCloud
	{
	public:
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::VolumetricFogQuality> VolumetricCloudSetting; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVOLUMETRICCLOUD__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineVolumetricCloud* ICBKMNGPBJL(::MoleMole::VolumetricCloudProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineVolumetricCloud*(*)(::PVOID, ::MoleMole::VolumetricCloudProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVOLUMETRICCLOUD_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::VolumetricCloudProfileContext* PEPACCOCMBP(::MoleMole::VolumetricCloudProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::VolumetricCloudProfileContext*(*)(::PVOID, ::MoleMole::VolumetricCloudProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEVOLUMETRICCLOUD_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
