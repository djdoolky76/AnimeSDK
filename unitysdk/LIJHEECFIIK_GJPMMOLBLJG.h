#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LIJHEECFIIK_GJPMMOLBLJG_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x1AFC80D0)
#define LIJHEECFIIK_GJPMMOLBLJG_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x1AFC80C0)
#define LIJHEECFIIK_GJPMMOLBLJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC80B0)

inline static constexpr unsigned int LIJHEECFIIK_GJPMMOLBLJG_TypeDefinitionIndex = 55309;

class LIJHEECFIIK_GJPMMOLBLJG : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::System::Action* JKFFJBIMIOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJHEECFIIK_GJPMMOLBLJG__CTOR_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJHEECFIIK_GJPMMOLBLJG_LOGBLPBDOBJ_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJHEECFIIK_GJPMMOLBLJG_IMKKMEMELHO_OFFSET))(this);
	}
};
