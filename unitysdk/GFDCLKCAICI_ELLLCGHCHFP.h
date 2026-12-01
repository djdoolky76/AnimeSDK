#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GFDCLKCAICI_ELLLCGHCHFP_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x151E68C0)
#define GFDCLKCAICI_ELLLCGHCHFP_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x151E68B0)
#define GFDCLKCAICI_ELLLCGHCHFP__CTOR_OFFSET UNITYSDK_OFFSET(0x151E68A0)

inline static constexpr unsigned int GFDCLKCAICI_ELLLCGHCHFP_TypeDefinitionIndex = 58517;

class GFDCLKCAICI_ELLLCGHCHFP : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::System::Action* JKFFJBIMIOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCLKCAICI_ELLLCGHCHFP__CTOR_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCLKCAICI_ELLLCGHCHFP_LOGBLPBDOBJ_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDCLKCAICI_ELLLCGHCHFP_IMKKMEMELHO_OFFSET))(this);
	}
};
