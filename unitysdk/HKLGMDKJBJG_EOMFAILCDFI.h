#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_EOMFAILCDFI_CEJGDHFJCND_OFFSET UNITYSDK_OFFSET(0x173EE990)
#define HKLGMDKJBJG_EOMFAILCDFI_NPFJPGDPDIF_OFFSET UNITYSDK_OFFSET(0x173EE9A0)
#define HKLGMDKJBJG_EOMFAILCDFI__CTOR_OFFSET UNITYSDK_OFFSET(0x173EE980)

inline static constexpr unsigned int HKLGMDKJBJG_EOMFAILCDFI_TypeDefinitionIndex = 90847;

class HKLGMDKJBJG_EOMFAILCDFI : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EOMFAILCDFI__CTOR_OFFSET))(this);
	}

	::System::Void CEJGDHFJCND(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EOMFAILCDFI_CEJGDHFJCND_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NPFJPGDPDIF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EOMFAILCDFI_NPFJPGDPDIF_OFFSET))(this, OOFOCBNMLHG);
	}
};
