#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define POHHPEKGBKM_HPOKBLHFAJM_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x1CF6A2A0)
#define POHHPEKGBKM_HPOKBLHFAJM_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x1CF6A2B0)
#define POHHPEKGBKM_HPOKBLHFAJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6A290)

inline static constexpr unsigned int POHHPEKGBKM_HPOKBLHFAJM_TypeDefinitionIndex = 84030;

class POHHPEKGBKM_HPOKBLHFAJM : public ::System::Object
{
public:
	::System::Action* JKFFJBIMIOP; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHPEKGBKM_HPOKBLHFAJM__CTOR_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHPEKGBKM_HPOKBLHFAJM_IMKKMEMELHO_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHPEKGBKM_HPOKBLHFAJM_LOGBLPBDOBJ_OFFSET))(this);
	}
};
