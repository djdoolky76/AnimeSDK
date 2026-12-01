#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOCBGLLPABO;
class LPHELMOCDBE;

#define JBIBLBOLGPN_GEMBMONJEMG_LBKBFONJOIO_OFFSET UNITYSDK_OFFSET(0x14C1D660)
#define JBIBLBOLGPN_GEMBMONJEMG_PCNKKLJPHDI_OFFSET UNITYSDK_OFFSET(0x14C1D630)
#define JBIBLBOLGPN_GEMBMONJEMG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C1D620)

inline static constexpr unsigned int JBIBLBOLGPN_GEMBMONJEMG_TypeDefinitionIndex = 49688;

class JBIBLBOLGPN_GEMBMONJEMG : public ::System::Object
{
public:
	::System::UInt32 MGAGAFKCDDP; // 0x10
	::System::Int32 KEMKLEKGHDB; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIBLBOLGPN_GEMBMONJEMG__CTOR_OFFSET))(this);
	}

	::System::Boolean PCNKKLJPHDI(::HOCBGLLPABO* MHPFMEMMLOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HOCBGLLPABO*))((::PBYTE)hIl2Cpp + JBIBLBOLGPN_GEMBMONJEMG_PCNKKLJPHDI_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Boolean LBKBFONJOIO(::LPHELMOCDBE* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LPHELMOCDBE*))((::PBYTE)hIl2Cpp + JBIBLBOLGPN_GEMBMONJEMG_LBKBFONJOIO_OFFSET))(this, NLIGAOIEMNM);
	}
};
