#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class RenderScaleProfileContext; }

#define MOLEMOLE_COMMANDLINERENDERSCALE_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x13327B30)
#define MOLEMOLE_COMMANDLINERENDERSCALE_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x13327C70)
#define MOLEMOLE_COMMANDLINERENDERSCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x13327C30)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineRenderScale_TypeDefinitionIndex = 60799;

	class CommandLineRenderScale
	{
	public:
		::System::Nullable_1<::System::Single> RenderScaleValue; // 0x18
		::System::Nullable_1<::System::Single> RenderTargetFactor; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINERENDERSCALE__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineRenderScale* ICBKMNGPBJL(::MoleMole::RenderScaleProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineRenderScale*(*)(::PVOID, ::MoleMole::RenderScaleProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINERENDERSCALE_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::RenderScaleProfileContext* PEPACCOCMBP(::MoleMole::RenderScaleProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::RenderScaleProfileContext*(*)(::PVOID, ::MoleMole::RenderScaleProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINERENDERSCALE_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
