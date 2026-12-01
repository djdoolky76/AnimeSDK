#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MirrorReflectionQuality.h"

namespace MoleMole { class MirrorReflectionProfileContext; }

#define MOLEMOLE_COMMANDLINEMIRRORREFLECTION_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1258D670)
#define MOLEMOLE_COMMANDLINEMIRRORREFLECTION_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1258D7C0)
#define MOLEMOLE_COMMANDLINEMIRRORREFLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1258D780)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineMirrorReflection_TypeDefinitionIndex = 78897;

	class CommandLineMirrorReflection
	{
	public:
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::MirrorReflectionQuality> MirrorReflectionSetting; // 0x18
		::System::Nullable_1<::System::Int32> SSRDownScale; // 0x20
		::System::Nullable_1<::System::Single> SSRMinSmoothness; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMIRRORREFLECTION__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineMirrorReflection* ICBKMNGPBJL(::MoleMole::MirrorReflectionProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineMirrorReflection*(*)(::PVOID, ::MoleMole::MirrorReflectionProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMIRRORREFLECTION_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::MirrorReflectionProfileContext* PEPACCOCMBP(::MoleMole::MirrorReflectionProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::MirrorReflectionProfileContext*(*)(::PVOID, ::MoleMole::MirrorReflectionProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMIRRORREFLECTION_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
