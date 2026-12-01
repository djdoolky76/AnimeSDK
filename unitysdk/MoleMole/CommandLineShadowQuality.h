#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/SSAOQuality.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/ShadowQuality.h"

namespace MoleMole { class ShadowQualityProfileContext; }

#define MOLEMOLE_COMMANDLINESHADOWQUALITY_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x13E0AE20)
#define MOLEMOLE_COMMANDLINESHADOWQUALITY_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x13E0AF50)
#define MOLEMOLE_COMMANDLINESHADOWQUALITY__CTOR_OFFSET UNITYSDK_OFFSET(0x13E0AF10)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineShadowQuality_TypeDefinitionIndex = 65150;

	class CommandLineShadowQuality
	{
	public:
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::ShadowQuality> ShadowQualitySetting; // 0x18
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::SSAOQuality> SSAOMaxQuality; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESHADOWQUALITY__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineShadowQuality* ICBKMNGPBJL(::MoleMole::ShadowQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineShadowQuality*(*)(::PVOID, ::MoleMole::ShadowQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESHADOWQUALITY_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::ShadowQualityProfileContext* PEPACCOCMBP(::MoleMole::ShadowQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::ShadowQualityProfileContext*(*)(::PVOID, ::MoleMole::ShadowQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESHADOWQUALITY_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
