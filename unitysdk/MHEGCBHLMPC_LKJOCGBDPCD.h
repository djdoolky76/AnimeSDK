#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_LKJOCGBDPCD_DHONEDLJKOC_OFFSET UNITYSDK_OFFSET(0x131F9F80)
#define MHEGCBHLMPC_LKJOCGBDPCD_MHKENNFFJFD_OFFSET UNITYSDK_OFFSET(0x131F9F90)
#define MHEGCBHLMPC_LKJOCGBDPCD__CTOR_OFFSET UNITYSDK_OFFSET(0x131F9F70)

inline static constexpr unsigned int MHEGCBHLMPC_LKJOCGBDPCD_TypeDefinitionIndex = 55808;

class MHEGCBHLMPC_LKJOCGBDPCD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LKJOCGBDPCD__CTOR_OFFSET))(this);
	}

	::System::Void DHONEDLJKOC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LKJOCGBDPCD_DHONEDLJKOC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MHKENNFFJFD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LKJOCGBDPCD_MHKENNFFJFD_OFFSET))(this, OOFOCBNMLHG);
	}
};
