#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AKBJNFAHEOJ_OAHDNLBOPDE_PPMGKCPFPLM_OFFSET UNITYSDK_OFFSET(0x13A8D6B0)
#define AKBJNFAHEOJ_OAHDNLBOPDE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A8D6A0)

inline static constexpr unsigned int AKBJNFAHEOJ_OAHDNLBOPDE_TypeDefinitionIndex = 63223;

class AKBJNFAHEOJ_OAHDNLBOPDE : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_OAHDNLBOPDE__CTOR_OFFSET))(this);
	}

	::System::Void PPMGKCPFPLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_OAHDNLBOPDE_PPMGKCPFPLM_OFFSET))(this);
	}
};
