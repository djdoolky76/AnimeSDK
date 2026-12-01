#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_LANNJCKIAPJ_DFEAMNHGMKF_OFFSET UNITYSDK_OFFSET(0x159D7F60)
#define MONBCBMIMFC_LANNJCKIAPJ_IGIMACFLLPC_OFFSET UNITYSDK_OFFSET(0x159D7F50)
#define MONBCBMIMFC_LANNJCKIAPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7F40)

inline static constexpr unsigned int MONBCBMIMFC_LANNJCKIAPJ_TypeDefinitionIndex = 60420;

class MONBCBMIMFC_LANNJCKIAPJ : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_LANNJCKIAPJ__CTOR_OFFSET))(this);
	}

	::System::Void IGIMACFLLPC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_LANNJCKIAPJ_IGIMACFLLPC_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void DFEAMNHGMKF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_LANNJCKIAPJ_DFEAMNHGMKF_OFFSET))(this, CEJDBPLDPBK);
	}
};
