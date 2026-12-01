#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_IIOHJOGGEBJ_AAJHHJDGOHG_OFFSET UNITYSDK_OFFSET(0x13DF57C0)
#define MONBCBMIMFC_IIOHJOGGEBJ_APNKOCMAHDE_OFFSET UNITYSDK_OFFSET(0x13DF57B0)
#define MONBCBMIMFC_IIOHJOGGEBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF57A0)

inline static constexpr unsigned int MONBCBMIMFC_IIOHJOGGEBJ_TypeDefinitionIndex = 60429;

class MONBCBMIMFC_IIOHJOGGEBJ : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_IIOHJOGGEBJ__CTOR_OFFSET))(this);
	}

	::System::Void APNKOCMAHDE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_IIOHJOGGEBJ_APNKOCMAHDE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void AAJHHJDGOHG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_IIOHJOGGEBJ_AAJHHJDGOHG_OFFSET))(this, CEJDBPLDPBK);
	}
};
