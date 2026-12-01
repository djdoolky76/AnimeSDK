#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_MAABOLOPHKN_FHEDJJAAIIC_OFFSET UNITYSDK_OFFSET(0x1600D5B0)
#define HKLGMDKJBJG_MAABOLOPHKN_PPNDGFMLMII_OFFSET UNITYSDK_OFFSET(0x1600D5A0)
#define HKLGMDKJBJG_MAABOLOPHKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1600D590)

inline static constexpr unsigned int HKLGMDKJBJG_MAABOLOPHKN_TypeDefinitionIndex = 90817;

class HKLGMDKJBJG_MAABOLOPHKN : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MAABOLOPHKN__CTOR_OFFSET))(this);
	}

	::System::Void PPNDGFMLMII(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MAABOLOPHKN_PPNDGFMLMII_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FHEDJJAAIIC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MAABOLOPHKN_FHEDJJAAIIC_OFFSET))(this, OOFOCBNMLHG);
	}
};
