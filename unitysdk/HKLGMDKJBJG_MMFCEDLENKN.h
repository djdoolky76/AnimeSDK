#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_MMFCEDLENKN_HKPFCBKNHEJ_OFFSET UNITYSDK_OFFSET(0x11B83240)
#define HKLGMDKJBJG_MMFCEDLENKN_PJHEDGAGMEP_OFFSET UNITYSDK_OFFSET(0x11B83230)
#define HKLGMDKJBJG_MMFCEDLENKN__CTOR_OFFSET UNITYSDK_OFFSET(0x11B83220)

inline static constexpr unsigned int HKLGMDKJBJG_MMFCEDLENKN_TypeDefinitionIndex = 90835;

class HKLGMDKJBJG_MMFCEDLENKN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MMFCEDLENKN__CTOR_OFFSET))(this);
	}

	::System::Void PJHEDGAGMEP(::CAJPOMFEFDH* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MMFCEDLENKN_PJHEDGAGMEP_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void HKPFCBKNHEJ(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MMFCEDLENKN_HKPFCBKNHEJ_OFFSET))(this, PHHDCIKMJBO);
	}
};
