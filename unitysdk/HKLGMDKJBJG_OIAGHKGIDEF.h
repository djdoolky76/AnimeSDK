#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_OIAGHKGIDEF_DOOKNFNNBLF_OFFSET UNITYSDK_OFFSET(0x15BF8820)
#define HKLGMDKJBJG_OIAGHKGIDEF_HBDJFIGCOKD_OFFSET UNITYSDK_OFFSET(0x15BF8830)
#define HKLGMDKJBJG_OIAGHKGIDEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF8810)

inline static constexpr unsigned int HKLGMDKJBJG_OIAGHKGIDEF_TypeDefinitionIndex = 90818;

class HKLGMDKJBJG_OIAGHKGIDEF : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OIAGHKGIDEF__CTOR_OFFSET))(this);
	}

	::System::Void DOOKNFNNBLF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OIAGHKGIDEF_DOOKNFNNBLF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HBDJFIGCOKD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OIAGHKGIDEF_HBDJFIGCOKD_OFFSET))(this, OOFOCBNMLHG);
	}
};
