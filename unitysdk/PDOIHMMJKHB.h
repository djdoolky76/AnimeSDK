#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GDGCIOPBFLH;

#define PDOIHMMJKHB_ACCMGAOGAEC_OFFSET UNITYSDK_OFFSET(0x18760BC0)
#define PDOIHMMJKHB_CAILNDKEOPA_OFFSET UNITYSDK_OFFSET(0x18760C10)
#define PDOIHMMJKHB_KMEGEPAJOHD_OFFSET UNITYSDK_OFFSET(0x18760C20)
#define PDOIHMMJKHB_MKPEFGEHELI_OFFSET UNITYSDK_OFFSET(0x18760C30)
#define PDOIHMMJKHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18760BB0)

inline static constexpr unsigned int PDOIHMMJKHB_TypeDefinitionIndex = 47232;

class PDOIHMMJKHB : public ::System::Object
{
public:
	::GDGCIOPBFLH* DNFMJDIJPGB; // 0x10
	::System::Int32 _IGBBLMLFGLP_k__BackingField; // 0x18

	::System::Void _ctor(::GDGCIOPBFLH* ABAPHDIMLJC)
	{
		return ((::System::Void(*)(::PVOID, ::GDGCIOPBFLH*))((::PBYTE)hIl2Cpp + PDOIHMMJKHB__CTOR_OFFSET))(this, ABAPHDIMLJC);
	}

	::System::Void ACCMGAOGAEC(::System::Int32 PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDOIHMMJKHB_ACCMGAOGAEC_OFFSET))(this, PAOONDCFJDG);
	}

	::System::Int32 CAILNDKEOPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOIHMMJKHB_CAILNDKEOPA_OFFSET))(this);
	}

	::System::Boolean KMEGEPAJOHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOIHMMJKHB_KMEGEPAJOHD_OFFSET))(this);
	}

	::System::Void MKPEFGEHELI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDOIHMMJKHB_MKPEFGEHELI_OFFSET))(this, HNKPIJBBEMN);
	}
};
