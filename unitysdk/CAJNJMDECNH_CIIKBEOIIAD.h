#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CAJNJMDECNH_CIIKBEOIIAD_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x15AA8A80)
#define CAJNJMDECNH_CIIKBEOIIAD_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x15AA8A70)
#define CAJNJMDECNH_CIIKBEOIIAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA8A60)

inline static constexpr unsigned int CAJNJMDECNH_CIIKBEOIIAD_TypeDefinitionIndex = 63579;

class CAJNJMDECNH_CIIKBEOIIAD : public ::System::Object
{
public:
	::System::Action* JKFFJBIMIOP; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJNJMDECNH_CIIKBEOIIAD__CTOR_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJNJMDECNH_CIIKBEOIIAD_LOGBLPBDOBJ_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJNJMDECNH_CIIKBEOIIAD_IMKKMEMELHO_OFFSET))(this);
	}
};
