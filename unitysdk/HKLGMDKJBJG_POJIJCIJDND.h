#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_POJIJCIJDND_JLLBMJOGPJC_OFFSET UNITYSDK_OFFSET(0x178D2340)
#define HKLGMDKJBJG_POJIJCIJDND_NBGEPJFLGOJ_OFFSET UNITYSDK_OFFSET(0x178D2330)
#define HKLGMDKJBJG_POJIJCIJDND__CTOR_OFFSET UNITYSDK_OFFSET(0x178D2320)

inline static constexpr unsigned int HKLGMDKJBJG_POJIJCIJDND_TypeDefinitionIndex = 90833;

class HKLGMDKJBJG_POJIJCIJDND : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_POJIJCIJDND__CTOR_OFFSET))(this);
	}

	::System::Void NBGEPJFLGOJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_POJIJCIJDND_NBGEPJFLGOJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JLLBMJOGPJC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_POJIJCIJDND_JLLBMJOGPJC_OFFSET))(this, OOFOCBNMLHG);
	}
};
