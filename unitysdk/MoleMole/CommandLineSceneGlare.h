#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class SceneGlareProfileContext; }

#define MOLEMOLE_COMMANDLINESCENEGLARE_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x16C011B0)
#define MOLEMOLE_COMMANDLINESCENEGLARE_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x16C012C0)
#define MOLEMOLE_COMMANDLINESCENEGLARE__CTOR_OFFSET UNITYSDK_OFFSET(0x16C01280)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineSceneGlare_TypeDefinitionIndex = 53041;

	class CommandLineSceneGlare
	{
	public:
		::System::Nullable_1<::System::Boolean> IsSceneGlareOn; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESCENEGLARE__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineSceneGlare* ICBKMNGPBJL(::MoleMole::SceneGlareProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineSceneGlare*(*)(::PVOID, ::MoleMole::SceneGlareProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESCENEGLARE_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::SceneGlareProfileContext* PEPACCOCMBP(::MoleMole::SceneGlareProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::SceneGlareProfileContext*(*)(::PVOID, ::MoleMole::SceneGlareProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESCENEGLARE_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
