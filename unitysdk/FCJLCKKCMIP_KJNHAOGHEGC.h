#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNFMHFPDCO;

#define FCJLCKKCMIP_KJNHAOGHEGC_FMCDBIBGKBC_OFFSET UNITYSDK_OFFSET(0x17B6C4F0)
#define FCJLCKKCMIP_KJNHAOGHEGC__CTOR_OFFSET UNITYSDK_OFFSET(0x17B6C4E0)

inline static constexpr unsigned int FCJLCKKCMIP_KJNHAOGHEGC_TypeDefinitionIndex = 54988;

class FCJLCKKCMIP_KJNHAOGHEGC : public ::System::Object
{
public:
	::System::UInt32 CNHPALNNEBO; // 0x10
	::System::UInt32 EEKHLOHNECG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_KJNHAOGHEGC__CTOR_OFFSET))(this);
	}

	::System::Boolean FMCDBIBGKBC(::PPNFMHFPDCO* PKIBMKHPGAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPNFMHFPDCO*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_KJNHAOGHEGC_FMCDBIBGKBC_OFFSET))(this, PKIBMKHPGAN);
	}
};
