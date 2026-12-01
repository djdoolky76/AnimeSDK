#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_LCDKHGGEDDD_FJFDKOOIHGF_OFFSET UNITYSDK_OFFSET(0x15660690)
#define MHEGCBHLMPC_LCDKHGGEDDD_NOGBIHMKLNJ_OFFSET UNITYSDK_OFFSET(0x15660680)
#define MHEGCBHLMPC_LCDKHGGEDDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15660670)

inline static constexpr unsigned int MHEGCBHLMPC_LCDKHGGEDDD_TypeDefinitionIndex = 55806;

class MHEGCBHLMPC_LCDKHGGEDDD : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LCDKHGGEDDD__CTOR_OFFSET))(this);
	}

	::System::Void NOGBIHMKLNJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LCDKHGGEDDD_NOGBIHMKLNJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FJFDKOOIHGF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LCDKHGGEDDD_FJFDKOOIHGF_OFFSET))(this, OOFOCBNMLHG);
	}
};
