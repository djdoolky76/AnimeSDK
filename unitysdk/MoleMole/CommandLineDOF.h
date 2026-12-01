#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class DOFProfileContext; }

#define MOLEMOLE_COMMANDLINEDOF_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x12354A30)
#define MOLEMOLE_COMMANDLINEDOF_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x12354B40)
#define MOLEMOLE_COMMANDLINEDOF__CTOR_OFFSET UNITYSDK_OFFSET(0x12354B00)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineDOF_TypeDefinitionIndex = 87345;

	class CommandLineDOF
	{
	public:
		::System::Nullable_1<::System::Boolean> enable; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDOF__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineDOF* ICBKMNGPBJL(::MoleMole::DOFProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineDOF*(*)(::PVOID, ::MoleMole::DOFProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDOF_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::DOFProfileContext* PEPACCOCMBP(::MoleMole::DOFProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::DOFProfileContext*(*)(::PVOID, ::MoleMole::DOFProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEDOF_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
