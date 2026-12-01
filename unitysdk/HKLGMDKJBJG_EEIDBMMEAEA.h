#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_EEIDBMMEAEA_IFONFJDEEHH_OFFSET UNITYSDK_OFFSET(0x178D2270)
#define HKLGMDKJBJG_EEIDBMMEAEA_LFKKIBMOPDI_OFFSET UNITYSDK_OFFSET(0x178D2280)
#define HKLGMDKJBJG_EEIDBMMEAEA__CTOR_OFFSET UNITYSDK_OFFSET(0x178D2260)

inline static constexpr unsigned int HKLGMDKJBJG_EEIDBMMEAEA_TypeDefinitionIndex = 90811;

class HKLGMDKJBJG_EEIDBMMEAEA : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EEIDBMMEAEA__CTOR_OFFSET))(this);
	}

	::System::Void IFONFJDEEHH(::CAJPOMFEFDH* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EEIDBMMEAEA_IFONFJDEEHH_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void LFKKIBMOPDI(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_EEIDBMMEAEA_LFKKIBMOPDI_OFFSET))(this, PHHDCIKMJBO);
	}
};
