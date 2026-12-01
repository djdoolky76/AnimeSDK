#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOIPIDIGAFM_EHFOFIKACGH_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x16BC0240)
#define MOIPIDIGAFM_EHFOFIKACGH_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x16BC0230)
#define MOIPIDIGAFM_EHFOFIKACGH__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC0220)

inline static constexpr unsigned int MOIPIDIGAFM_EHFOFIKACGH_TypeDefinitionIndex = 75812;

class MOIPIDIGAFM_EHFOFIKACGH : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::System::Action* JKFFJBIMIOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIPIDIGAFM_EHFOFIKACGH__CTOR_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIPIDIGAFM_EHFOFIKACGH_LOGBLPBDOBJ_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIPIDIGAFM_EHFOFIKACGH_IMKKMEMELHO_OFFSET))(this);
	}
};
