#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOCBGLLPABO;
class LPHELMOCDBE;

#define LHDKLBMNGJD_ELPJMBAJMEO_LBKBFONJOIO_OFFSET UNITYSDK_OFFSET(0x1265F780)
#define LHDKLBMNGJD_ELPJMBAJMEO_PCNKKLJPHDI_OFFSET UNITYSDK_OFFSET(0x1265F750)
#define LHDKLBMNGJD_ELPJMBAJMEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1265F150)

inline static constexpr unsigned int LHDKLBMNGJD_ELPJMBAJMEO_TypeDefinitionIndex = 77089;

class LHDKLBMNGJD_ELPJMBAJMEO : public ::System::Object
{
public:
	::System::Int32 KEMKLEKGHDB; // 0x10
	::System::UInt32 MGAGAFKCDDP; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDKLBMNGJD_ELPJMBAJMEO__CTOR_OFFSET))(this);
	}

	::System::Boolean PCNKKLJPHDI(::HOCBGLLPABO* MHPFMEMMLOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HOCBGLLPABO*))((::PBYTE)hIl2Cpp + LHDKLBMNGJD_ELPJMBAJMEO_PCNKKLJPHDI_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Boolean LBKBFONJOIO(::LPHELMOCDBE* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LPHELMOCDBE*))((::PBYTE)hIl2Cpp + LHDKLBMNGJD_ELPJMBAJMEO_LBKBFONJOIO_OFFSET))(this, NLIGAOIEMNM);
	}
};
