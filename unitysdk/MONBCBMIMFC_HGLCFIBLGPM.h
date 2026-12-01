#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_HGLCFIBLGPM_EGJPLMBOONF_OFFSET UNITYSDK_OFFSET(0x15ED2700)
#define MONBCBMIMFC_HGLCFIBLGPM_GNBBBIDGOHA_OFFSET UNITYSDK_OFFSET(0x15ED2710)
#define MONBCBMIMFC_HGLCFIBLGPM__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED26F0)

inline static constexpr unsigned int MONBCBMIMFC_HGLCFIBLGPM_TypeDefinitionIndex = 60424;

class MONBCBMIMFC_HGLCFIBLGPM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HGLCFIBLGPM__CTOR_OFFSET))(this);
	}

	::System::Void EGJPLMBOONF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HGLCFIBLGPM_EGJPLMBOONF_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GNBBBIDGOHA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HGLCFIBLGPM_GNBBBIDGOHA_OFFSET))(this, CEJDBPLDPBK);
	}
};
