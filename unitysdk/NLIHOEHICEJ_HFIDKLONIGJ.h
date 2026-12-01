#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNFMHFPDCO;

#define NLIHOEHICEJ_HFIDKLONIGJ_BGNACHMKECN_OFFSET UNITYSDK_OFFSET(0x11EF69A0)
#define NLIHOEHICEJ_HFIDKLONIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF6990)

inline static constexpr unsigned int NLIHOEHICEJ_HFIDKLONIGJ_TypeDefinitionIndex = 39397;

class NLIHOEHICEJ_HFIDKLONIGJ : public ::System::Object
{
public:
	::System::UInt32 EEKHLOHNECG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HFIDKLONIGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean BGNACHMKECN(::PPNFMHFPDCO* PKIBMKHPGAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPNFMHFPDCO*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HFIDKLONIGJ_BGNACHMKECN_OFFSET))(this, PKIBMKHPGAN);
	}
};
