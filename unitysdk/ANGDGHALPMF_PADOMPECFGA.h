#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANGDGHALPMF_PGOKGHPJNPB.h"
#include "unitysdk/CELBBJKOGEP.h"

namespace System { class String; }

#define ANGDGHALPMF_PADOMPECFGA_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x18DB15D0)
#define ANGDGHALPMF_PADOMPECFGA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB15C0)

inline static constexpr unsigned int ANGDGHALPMF_PADOMPECFGA_TypeDefinitionIndex = 46535;

class ANGDGHALPMF_PADOMPECFGA : public ::ANGDGHALPMF_PGOKGHPJNPB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PADOMPECFGA__CTOR_OFFSET))(this);
	}

	::ANGDGHALPMF_PADOMPECFGA* OOEFFNHLOAH(::CELBBJKOGEP PJDJEOFHLGM, ::Il2CppArray<::System::String*>* IDPPDPKOACM)
	{
		return ((::ANGDGHALPMF_PADOMPECFGA*(*)(::PVOID, ::CELBBJKOGEP, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PADOMPECFGA_OOEFFNHLOAH_OFFSET))(this, PJDJEOFHLGM, IDPPDPKOACM);
	}
};
