#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AMJGOLJJJBB_BPPCJNMOJAH_DIDPIOHLIIK_OFFSET UNITYSDK_OFFSET(0x19954270)
#define AMJGOLJJJBB_BPPCJNMOJAH_JEPGDJLBIBD_OFFSET UNITYSDK_OFFSET(0x19954280)
#define AMJGOLJJJBB_BPPCJNMOJAH__CTOR_OFFSET UNITYSDK_OFFSET(0x19954260)

inline static constexpr unsigned int AMJGOLJJJBB_BPPCJNMOJAH_TypeDefinitionIndex = 79417;

class AMJGOLJJJBB_BPPCJNMOJAH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_BPPCJNMOJAH__CTOR_OFFSET))(this);
	}

	::System::Void DIDPIOHLIIK(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_BPPCJNMOJAH_DIDPIOHLIIK_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void JEPGDJLBIBD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_BPPCJNMOJAH_JEPGDJLBIBD_OFFSET))(this, KGJJFADDCOI);
	}
};
