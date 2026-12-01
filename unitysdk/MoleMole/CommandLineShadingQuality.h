#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/NAPShaderQuality.h"

namespace MoleMole { class ShadingQualityProfileContext; }

#define MOLEMOLE_COMMANDLINESHADINGQUALITY_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1AAFD960)
#define MOLEMOLE_COMMANDLINESHADINGQUALITY_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1AAFDA70)
#define MOLEMOLE_COMMANDLINESHADINGQUALITY__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAFDA30)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineShadingQuality_TypeDefinitionIndex = 82114;

	class CommandLineShadingQuality
	{
	public:
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::NAPShaderQuality> Quality; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESHADINGQUALITY__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineShadingQuality* ICBKMNGPBJL(::MoleMole::ShadingQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineShadingQuality*(*)(::PVOID, ::MoleMole::ShadingQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESHADINGQUALITY_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::ShadingQualityProfileContext* PEPACCOCMBP(::MoleMole::ShadingQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::ShadingQualityProfileContext*(*)(::PVOID, ::MoleMole::ShadingQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESHADINGQUALITY_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
