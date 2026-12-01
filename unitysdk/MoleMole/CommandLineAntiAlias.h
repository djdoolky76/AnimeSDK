#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/AntialiasingMode.h"

namespace MoleMole { class AntiAliasProfileContext; }

#define MOLEMOLE_COMMANDLINEANTIALIAS_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x175D4D80)
#define MOLEMOLE_COMMANDLINEANTIALIAS_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x175D4E90)
#define MOLEMOLE_COMMANDLINEANTIALIAS__CTOR_OFFSET UNITYSDK_OFFSET(0x175D4E50)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineAntiAlias_TypeDefinitionIndex = 70906;

	class CommandLineAntiAlias
	{
	public:
		::System::Nullable_1<::UnityEngine::NAPRenderPipeline0::AntialiasingMode> AntiAliasSetting; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEANTIALIAS__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineAntiAlias* ICBKMNGPBJL(::MoleMole::AntiAliasProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineAntiAlias*(*)(::PVOID, ::MoleMole::AntiAliasProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEANTIALIAS_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::AntiAliasProfileContext* PEPACCOCMBP(::MoleMole::AntiAliasProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::AntiAliasProfileContext*(*)(::PVOID, ::MoleMole::AntiAliasProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEANTIALIAS_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
