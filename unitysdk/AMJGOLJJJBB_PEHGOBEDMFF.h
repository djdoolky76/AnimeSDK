#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AMJGOLJJJBB_PEHGOBEDMFF_EHNKBCKEELB_OFFSET UNITYSDK_OFFSET(0x1D12A310)
#define AMJGOLJJJBB_PEHGOBEDMFF_MMPOJDNOGEF_OFFSET UNITYSDK_OFFSET(0x1D12A300)
#define AMJGOLJJJBB_PEHGOBEDMFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A2F0)

inline static constexpr unsigned int AMJGOLJJJBB_PEHGOBEDMFF_TypeDefinitionIndex = 79403;

class AMJGOLJJJBB_PEHGOBEDMFF : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_PEHGOBEDMFF__CTOR_OFFSET))(this);
	}

	::System::Void MMPOJDNOGEF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_PEHGOBEDMFF_MMPOJDNOGEF_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void EHNKBCKEELB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_PEHGOBEDMFF_EHNKBCKEELB_OFFSET))(this, KGJJFADDCOI);
	}
};
