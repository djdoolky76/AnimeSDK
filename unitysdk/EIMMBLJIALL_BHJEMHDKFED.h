#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EIMMBLJIALL_BHJEMHDKFED_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x19F29EC0)
#define EIMMBLJIALL_BHJEMHDKFED_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x19F29EB0)
#define EIMMBLJIALL_BHJEMHDKFED__CTOR_OFFSET UNITYSDK_OFFSET(0x19F29EA0)

inline static constexpr unsigned int EIMMBLJIALL_BHJEMHDKFED_TypeDefinitionIndex = 62527;

class EIMMBLJIALL_BHJEMHDKFED : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMMBLJIALL_BHJEMHDKFED__CTOR_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMMBLJIALL_BHJEMHDKFED_LOGBLPBDOBJ_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMMBLJIALL_BHJEMHDKFED_IMKKMEMELHO_OFFSET))(this);
	}
};
