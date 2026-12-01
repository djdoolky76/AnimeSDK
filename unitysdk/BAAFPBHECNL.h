#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class DCIMDKOGLAG;
class HMFKLNIKKFM;
namespace MoleMole { class UIGeneralSortWidgetToggleInfoContext; }
namespace MoleMole { class UIGeneralToggleWidgetController; }

#define BAAFPBHECNL_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x146E5520)
#define BAAFPBHECNL_DNBNADEELIK_OFFSET UNITYSDK_OFFSET(0x146E5350)
#define BAAFPBHECNL_JNGFFBNGDNO_OFFSET UNITYSDK_OFFSET(0x146E51B0)
#define BAAFPBHECNL_JNKHEBLNCKE_OFFSET UNITYSDK_OFFSET(0x146E5460)
#define BAAFPBHECNL_LDOBJBLIDLC_OFFSET UNITYSDK_OFFSET(0x146E5360)
#define BAAFPBHECNL_NMOKLCFKDMK_OFFSET UNITYSDK_OFFSET(0x146E5400)
#define BAAFPBHECNL_PDIKJHABFEB_OFFSET UNITYSDK_OFFSET(0x146E5270)
#define BAAFPBHECNL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x146E50A0)
#define BAAFPBHECNL__CTOR_OFFSET UNITYSDK_OFFSET(0x146E5220)

inline static constexpr unsigned int BAAFPBHECNL_TypeDefinitionIndex = 87908;

class BAAFPBHECNL : public ::DPIOKDHLOJJ
{
public:
	::MoleMole::UIGeneralToggleWidgetController* GCCOBHKFKCK; // 0x50
	::MoleMole::UIGeneralSortWidgetToggleInfoContext* CKBOMHMGDEE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAFPBHECNL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BAAFPBHECNL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void PDIKJHABFEB(::System::Boolean PEAMMBJHFOP, ::System::Boolean BEJIABBJPFN, ::System::Boolean BBPDDIAAEKH, ::System::Boolean PMHEOBONBIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BAAFPBHECNL_PDIKJHABFEB_OFFSET))(this, PEAMMBJHFOP, BEJIABBJPFN, BBPDDIAAEKH, PMHEOBONBIC);
	}

	::MoleMole::UIGeneralToggleWidgetController* DNBNADEELIK()
	{
		return ((::MoleMole::UIGeneralToggleWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAFPBHECNL_DNBNADEELIK_OFFSET))(this);
	}

	::System::Void LDOBJBLIDLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAFPBHECNL_LDOBJBLIDLC_OFFSET))(this);
	}

	::System::Boolean NMOKLCFKDMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAFPBHECNL_NMOKLCFKDMK_OFFSET))(this);
	}

	::System::Void JNKHEBLNCKE(::System::Boolean IONEKALOHLG, ::System::Boolean MIJEACMFDGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BAAFPBHECNL_JNKHEBLNCKE_OFFSET))(this, IONEKALOHLG, MIJEACMFDGH);
	}

	::DCIMDKOGLAG* JNGFFBNGDNO()
	{
		return ((::DCIMDKOGLAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAFPBHECNL_JNGFFBNGDNO_OFFSET))(this);
	}

	::System::Void CMJBACBPICN(::MoleMole::UIGeneralSortWidgetToggleInfoContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralSortWidgetToggleInfoContext*))((::PBYTE)hIl2Cpp + BAAFPBHECNL_CMJBACBPICN_OFFSET))(this, JFOCNGJBBPF);
	}
};
