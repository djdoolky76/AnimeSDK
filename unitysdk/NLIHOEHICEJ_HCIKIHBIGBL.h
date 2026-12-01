#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
class OFIKNGFFHBL;
namespace System { class Action; }

#define NLIHOEHICEJ_HCIKIHBIGBL_NKIADGDKJJN_OFFSET UNITYSDK_OFFSET(0x107DE290)
#define NLIHOEHICEJ_HCIKIHBIGBL_OEMKOFNIGNF_OFFSET UNITYSDK_OFFSET(0x107DE310)
#define NLIHOEHICEJ_HCIKIHBIGBL__CTOR_OFFSET UNITYSDK_OFFSET(0x107DE280)

inline static constexpr unsigned int NLIHOEHICEJ_HCIKIHBIGBL_TypeDefinitionIndex = 39420;

class NLIHOEHICEJ_HCIKIHBIGBL : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::System::Action* BIOHJAKCKMP; // 0x28
	::OFIKNGFFHBL* KJBNIOHNMBI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HCIKIHBIGBL__CTOR_OFFSET))(this);
	}

	::System::Void NKIADGDKJJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HCIKIHBIGBL_NKIADGDKJJN_OFFSET))(this);
	}

	::System::Void OEMKOFNIGNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HCIKIHBIGBL_OEMKOFNIGNF_OFFSET))(this);
	}
};
