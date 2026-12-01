#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_PIPCEFDFNHD_EBGDKKNPNNE_OFFSET UNITYSDK_OFFSET(0x18C20A30)
#define HKLGMDKJBJG_PIPCEFDFNHD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C20A20)

inline static constexpr unsigned int HKLGMDKJBJG_PIPCEFDFNHD_TypeDefinitionIndex = 90796;

class HKLGMDKJBJG_PIPCEFDFNHD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PIPCEFDFNHD__CTOR_OFFSET))(this);
	}

	::System::Void EBGDKKNPNNE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PIPCEFDFNHD_EBGDKKNPNNE_OFFSET))(this, OOFOCBNMLHG);
	}
};
