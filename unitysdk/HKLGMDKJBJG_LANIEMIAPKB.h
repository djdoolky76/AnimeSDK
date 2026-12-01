#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_LANIEMIAPKB_CJKHNJAKFLB_OFFSET UNITYSDK_OFFSET(0x173EE9F0)
#define HKLGMDKJBJG_LANIEMIAPKB_KFCPADHNGPP_OFFSET UNITYSDK_OFFSET(0x173EEA00)
#define HKLGMDKJBJG_LANIEMIAPKB__CTOR_OFFSET UNITYSDK_OFFSET(0x173EE9E0)

inline static constexpr unsigned int HKLGMDKJBJG_LANIEMIAPKB_TypeDefinitionIndex = 90803;

class HKLGMDKJBJG_LANIEMIAPKB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_LANIEMIAPKB__CTOR_OFFSET))(this);
	}

	::System::Void CJKHNJAKFLB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_LANIEMIAPKB_CJKHNJAKFLB_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KFCPADHNGPP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_LANIEMIAPKB_KFCPADHNGPP_OFFSET))(this, OOFOCBNMLHG);
	}
};
