#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KGAEGGJLLHK;
class MHEGCBHLMPC;
namespace System { class Action; }

#define MHEGCBHLMPC_LHKCEIGODNE_DINMHEAAPGJ_OFFSET UNITYSDK_OFFSET(0x11D8D6A0)
#define MHEGCBHLMPC_LHKCEIGODNE_JFEBEPHKJGP_OFFSET UNITYSDK_OFFSET(0x11D8DAB0)
#define MHEGCBHLMPC_LHKCEIGODNE__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8D690)

inline static constexpr unsigned int MHEGCBHLMPC_LHKCEIGODNE_TypeDefinitionIndex = 55809;

class MHEGCBHLMPC_LHKCEIGODNE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::KGAEGGJLLHK* BACOCLAINJD; // 0x18
	::System::Action* BIOHJAKCKMP; // 0x20
	::MHEGCBHLMPC* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LHKCEIGODNE__CTOR_OFFSET))(this);
	}

	::System::Void DINMHEAAPGJ(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LHKCEIGODNE_DINMHEAAPGJ_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void JFEBEPHKJGP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LHKCEIGODNE_JFEBEPHKJGP_OFFSET))(this, OOFOCBNMLHG);
	}
};
