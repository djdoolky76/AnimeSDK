#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_OLNEHABJMDM_GFPLOOIMOMF_OFFSET UNITYSDK_OFFSET(0x1AFC0570)
#define LFPBKCEKPII_OLNEHABJMDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC0560)

inline static constexpr unsigned int LFPBKCEKPII_OLNEHABJMDM_TypeDefinitionIndex = 66717;

class LFPBKCEKPII_OLNEHABJMDM : public ::System::Object
{
public:
	::System::Action* PMLLGEAJAKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_OLNEHABJMDM__CTOR_OFFSET))(this);
	}

	::System::Void GFPLOOIMOMF(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_OLNEHABJMDM_GFPLOOIMOMF_OFFSET))(this, PHHDCIKMJBO);
	}
};
