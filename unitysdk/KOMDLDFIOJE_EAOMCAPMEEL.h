#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KOMDLDFIOJE_EAOMCAPMEEL_EJMHPFAAHMM_OFFSET UNITYSDK_OFFSET(0x17F4D890)
#define KOMDLDFIOJE_EAOMCAPMEEL_OONAHKECOFE_OFFSET UNITYSDK_OFFSET(0x17F4D8A0)
#define KOMDLDFIOJE_EAOMCAPMEEL__CTOR_OFFSET UNITYSDK_OFFSET(0x17F4D880)

inline static constexpr unsigned int KOMDLDFIOJE_EAOMCAPMEEL_TypeDefinitionIndex = 88024;

class KOMDLDFIOJE_EAOMCAPMEEL : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_EAOMCAPMEEL__CTOR_OFFSET))(this);
	}

	::System::Void EJMHPFAAHMM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_EAOMCAPMEEL_EJMHPFAAHMM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void OONAHKECOFE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_EAOMCAPMEEL_OONAHKECOFE_OFFSET))(this, OOFOCBNMLHG);
	}
};
