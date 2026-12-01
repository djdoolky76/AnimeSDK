#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNFMHFPDCO;

#define FCJLCKKCMIP_AAGLJPPLAAK_BGNACHMKECN_OFFSET UNITYSDK_OFFSET(0x134895C0)
#define FCJLCKKCMIP_AAGLJPPLAAK__CTOR_OFFSET UNITYSDK_OFFSET(0x134895B0)

inline static constexpr unsigned int FCJLCKKCMIP_AAGLJPPLAAK_TypeDefinitionIndex = 54999;

class FCJLCKKCMIP_AAGLJPPLAAK : public ::System::Object
{
public:
	::System::UInt32 EEKHLOHNECG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AAGLJPPLAAK__CTOR_OFFSET))(this);
	}

	::System::Boolean BGNACHMKECN(::PPNFMHFPDCO* PKIBMKHPGAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPNFMHFPDCO*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AAGLJPPLAAK_BGNACHMKECN_OFFSET))(this, PKIBMKHPGAN);
	}
};
