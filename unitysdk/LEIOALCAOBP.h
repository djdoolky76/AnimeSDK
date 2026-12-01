#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECDJHIPNNJ.h"

namespace MoleMole { class EventRange; }

#define LEIOALCAOBP_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x12653540)
#define LEIOALCAOBP_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x126534B0)
#define LEIOALCAOBP_PJLABPOEGPK_OFFSET UNITYSDK_OFFSET(0x12653460)
#define LEIOALCAOBP__CTOR_OFFSET UNITYSDK_OFFSET(0x12653470)

inline static constexpr unsigned int LEIOALCAOBP_TypeDefinitionIndex = 87694;

class LEIOALCAOBP : public ::HECDJHIPNNJ
{
public:
	::System::Int32 IFDKNHGKDMJ; // 0x38

	::System::Void _ctor(::MoleMole::EventRange* KAEPCGBIOEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EventRange*))((::PBYTE)hIl2Cpp + LEIOALCAOBP__CTOR_OFFSET))(this, KAEPCGBIOEO);
	}

	::System::Boolean PJLABPOEGPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIOALCAOBP_PJLABPOEGPK_OFFSET))(this);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIOALCAOBP_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void CGMNNHCBLBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIOALCAOBP_CGMNNHCBLBD_OFFSET))(this);
	}
};
