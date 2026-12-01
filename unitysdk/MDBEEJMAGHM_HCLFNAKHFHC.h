#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

namespace System { class Action; }

#define MDBEEJMAGHM_HCLFNAKHFHC_HBMMHCBFNOF_OFFSET UNITYSDK_OFFSET(0x159A2FD0)
#define MDBEEJMAGHM_HCLFNAKHFHC_LCJGCLACAHO_OFFSET UNITYSDK_OFFSET(0x159A2FE0)
#define MDBEEJMAGHM_HCLFNAKHFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x159A2FC0)

inline static constexpr unsigned int MDBEEJMAGHM_HCLFNAKHFHC_TypeDefinitionIndex = 41513;

class MDBEEJMAGHM_HCLFNAKHFHC : public ::System::Object
{
public:
	::System::Action* BEEHNAPDLJM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_HCLFNAKHFHC__CTOR_OFFSET))(this);
	}

	::System::Void HBMMHCBFNOF(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_HCLFNAKHFHC_HBMMHCBFNOF_OFFSET))(this, OIHIBNMFEMG);
	}

	::System::Void LCJGCLACAHO(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_HCLFNAKHFHC_LCJGCLACAHO_OFFSET))(this, OIHIBNMFEMG);
	}
};
