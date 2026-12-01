#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNFMHFPDCO;

#define NLIHOEHICEJ_ADDEOOKCFDP_FMCDBIBGKBC_OFFSET UNITYSDK_OFFSET(0x1358DA00)
#define NLIHOEHICEJ_ADDEOOKCFDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1358D9F0)

inline static constexpr unsigned int NLIHOEHICEJ_ADDEOOKCFDP_TypeDefinitionIndex = 39377;

class NLIHOEHICEJ_ADDEOOKCFDP : public ::System::Object
{
public:
	::System::UInt32 EEKHLOHNECG; // 0x10
	::System::UInt32 CNHPALNNEBO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_ADDEOOKCFDP__CTOR_OFFSET))(this);
	}

	::System::Boolean FMCDBIBGKBC(::PPNFMHFPDCO* PKIBMKHPGAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPNFMHFPDCO*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_ADDEOOKCFDP_FMCDBIBGKBC_OFFSET))(this, PKIBMKHPGAN);
	}
};
