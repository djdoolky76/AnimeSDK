#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FFJHABLMKIP_HCKNAAMOKAK_BKICCDPECNN_OFFSET UNITYSDK_OFFSET(0x154ECE70)
#define FFJHABLMKIP_HCKNAAMOKAK_PMMNBAEEECA_OFFSET UNITYSDK_OFFSET(0x154ECE60)
#define FFJHABLMKIP_HCKNAAMOKAK__CTOR_OFFSET UNITYSDK_OFFSET(0x154ECE50)

inline static constexpr unsigned int FFJHABLMKIP_HCKNAAMOKAK_TypeDefinitionIndex = 39583;

class FFJHABLMKIP_HCKNAAMOKAK : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJHABLMKIP_HCKNAAMOKAK__CTOR_OFFSET))(this);
	}

	::System::Void PMMNBAEEECA(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FFJHABLMKIP_HCKNAAMOKAK_PMMNBAEEECA_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void BKICCDPECNN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FFJHABLMKIP_HCKNAAMOKAK_BKICCDPECNN_OFFSET))(this, KGJJFADDCOI);
	}
};
