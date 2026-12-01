#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_NMEIDNKMMCB_DOIHKHGKOOF_OFFSET UNITYSDK_OFFSET(0x123007B0)
#define MHEGCBHLMPC_NMEIDNKMMCB_OHGLBEGCDGF_OFFSET UNITYSDK_OFFSET(0x123007C0)
#define MHEGCBHLMPC_NMEIDNKMMCB__CTOR_OFFSET UNITYSDK_OFFSET(0x123007A0)

inline static constexpr unsigned int MHEGCBHLMPC_NMEIDNKMMCB_TypeDefinitionIndex = 55820;

class MHEGCBHLMPC_NMEIDNKMMCB : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_NMEIDNKMMCB__CTOR_OFFSET))(this);
	}

	::System::Void DOIHKHGKOOF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_NMEIDNKMMCB_DOIHKHGKOOF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OHGLBEGCDGF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_NMEIDNKMMCB_OHGLBEGCDGF_OFFSET))(this, OOFOCBNMLHG);
	}
};
