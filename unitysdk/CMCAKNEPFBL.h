#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCNEGNDCDGP.h"

class EANOKALGLJM;
class FEJIJAIJFEO;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIDoubleWeekProgressPointWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMCAKNEPFBL_BGOPMACHPEJ_OFFSET UNITYSDK_OFFSET(0x17635D00)
#define CMCAKNEPFBL_CLMLMNFEHCG_OFFSET UNITYSDK_OFFSET(0x176353D0)
#define CMCAKNEPFBL_GFHFAKJMEJN_OFFSET UNITYSDK_OFFSET(0x17635590)
#define CMCAKNEPFBL_HHFDPJDIJJO_OFFSET UNITYSDK_OFFSET(0x17634AA0)
#define CMCAKNEPFBL_NCNKKGHGMIF_OFFSET UNITYSDK_OFFSET(0x17636330)
#define CMCAKNEPFBL_PDHKNMDOKKI_OFFSET UNITYSDK_OFFSET(0x176355D0)
#define CMCAKNEPFBL_PDIOAPAALEP_OFFSET UNITYSDK_OFFSET(0x17635B60)
#define CMCAKNEPFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x176349E0)

inline static constexpr unsigned int CMCAKNEPFBL_TypeDefinitionIndex = 68249;

class CMCAKNEPFBL : public ::DCNEGNDCDGP
{
public:
	::MoleMole::UIBaseController* NHJMLLGGAFC; // 0x38
	::FEJIJAIJFEO* CKBOMHMGDEE; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::UIDoubleWeekProgressPointWidgetController*>* DHDLNGAJMFE; // 0x48
	::System::Single BMHOKPAAGEJ; // 0x50
	::System::Int32 DCBENCBONJN; // 0x54

	::System::Void _ctor(::MoleMole::UIBaseController* JEPMLPOINLL, ::FEJIJAIJFEO* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::FEJIJAIJFEO*))((::PBYTE)hIl2Cpp + CMCAKNEPFBL__CTOR_OFFSET))(this, JEPMLPOINLL, JFOCNGJBBPF);
	}

	::System::Void HHFDPJDIJJO(::System::Boolean HLDFPPHJBHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMCAKNEPFBL_HHFDPJDIJJO_OFFSET))(this, HLDFPPHJBHB);
	}

	::System::Void GFHFAKJMEJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCAKNEPFBL_GFHFAKJMEJN_OFFSET))(this);
	}

	::System::Void PDHKNMDOKKI(::EANOKALGLJM* NBODANHJBBF)
	{
		return ((::System::Void(*)(::PVOID, ::EANOKALGLJM*))((::PBYTE)hIl2Cpp + CMCAKNEPFBL_PDHKNMDOKKI_OFFSET))(this, NBODANHJBBF);
	}

	::System::Void PDIOAPAALEP(::System::Int32 BGJFCMMBODA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMCAKNEPFBL_PDIOAPAALEP_OFFSET))(this, BGJFCMMBODA);
	}

	::System::Void BGOPMACHPEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCAKNEPFBL_BGOPMACHPEJ_OFFSET))(this);
	}

	::System::Void CLMLMNFEHCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCAKNEPFBL_CLMLMNFEHCG_OFFSET))(this);
	}

	::System::Void NCNKKGHGMIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCAKNEPFBL_NCNKKGHGMIF_OFFSET))(this);
	}
};
