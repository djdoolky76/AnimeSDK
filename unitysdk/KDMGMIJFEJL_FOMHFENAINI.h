#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KDMGMIJFEJL_FOMHFENAINI_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x18F36AE0)
#define KDMGMIJFEJL_FOMHFENAINI_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x18F36AD0)
#define KDMGMIJFEJL_FOMHFENAINI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F36AC0)

inline static constexpr unsigned int KDMGMIJFEJL_FOMHFENAINI_TypeDefinitionIndex = 67729;

class KDMGMIJFEJL_FOMHFENAINI : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMGMIJFEJL_FOMHFENAINI__CTOR_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMGMIJFEJL_FOMHFENAINI_LOGBLPBDOBJ_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMGMIJFEJL_FOMHFENAINI_IMKKMEMELHO_OFFSET))(this);
	}
};
