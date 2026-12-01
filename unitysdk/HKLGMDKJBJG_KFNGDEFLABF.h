#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_KFNGDEFLABF_FCGDCLKFCCN_OFFSET UNITYSDK_OFFSET(0x19CE1810)
#define HKLGMDKJBJG_KFNGDEFLABF_MFABMOFMIGG_OFFSET UNITYSDK_OFFSET(0x19CE1800)
#define HKLGMDKJBJG_KFNGDEFLABF__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE17F0)

inline static constexpr unsigned int HKLGMDKJBJG_KFNGDEFLABF_TypeDefinitionIndex = 90822;

class HKLGMDKJBJG_KFNGDEFLABF : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KFNGDEFLABF__CTOR_OFFSET))(this);
	}

	::System::Void MFABMOFMIGG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KFNGDEFLABF_MFABMOFMIGG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FCGDCLKFCCN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KFNGDEFLABF_FCGDCLKFCCN_OFFSET))(this, OOFOCBNMLHG);
	}
};
