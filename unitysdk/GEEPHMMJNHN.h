#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/MoleMole/UIGeneralPopUpArrowWidgetController_ArrowPosition.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }

#define GEEPHMMJNHN_GNGLJHLDBBN_OFFSET UNITYSDK_OFFSET(0x151DEC50)
#define GEEPHMMJNHN_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x151DE4C0)
#define GEEPHMMJNHN_JEOPOHECPEA_OFFSET UNITYSDK_OFFSET(0x151DE400)
#define GEEPHMMJNHN_JHGNLBNCKND_OFFSET UNITYSDK_OFFSET(0x151DED40)
#define GEEPHMMJNHN_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x151DEA00)
#define GEEPHMMJNHN_OCCLGPGGIAO_OFFSET UNITYSDK_OFFSET(0x151DED90)
#define GEEPHMMJNHN_OKCPODAINOH_OFFSET UNITYSDK_OFFSET(0x151DE5E0)
#define GEEPHMMJNHN_PABOBNLDNBD_OFFSET UNITYSDK_OFFSET(0x151DECB0)
#define GEEPHMMJNHN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x151DE470)
#define GEEPHMMJNHN__CTOR_OFFSET UNITYSDK_OFFSET(0x151DEC00)

inline static constexpr unsigned int GEEPHMMJNHN_TypeDefinitionIndex = 80818;

class GEEPHMMJNHN : public ::DPIOKDHLOJJ
{
public:
	::System::Boolean DBIKOKAFBHN; // 0x50
	::System::Byte _padding0[0x3];
	::MoleMole::UIGeneralPopUpArrowWidgetController_ArrowPosition OHKEAHDCNHM; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEPHMMJNHN__CTOR_OFFSET))(this);
	}

	::System::Void JEOPOHECPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_JEOPOHECPEA_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void ILAKFFFGLIM(::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_ILAKFFFGLIM_OFFSET))(this, LKHMEAFDPLL);
	}

	::System::Void KIEMPAOPOEL(::System::Boolean MONCHGMGEEA, ::System::Boolean PLLKPHJAIAN, ::System::Boolean KBFLMFGIMMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_KIEMPAOPOEL_OFFSET))(this, MONCHGMGEEA, PLLKPHJAIAN, KBFLMFGIMMM);
	}

	::System::Void GNGLJHLDBBN(::System::Boolean MONCHGMGEEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_GNGLJHLDBBN_OFFSET))(this, MONCHGMGEEA);
	}

	::System::Void PABOBNLDNBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_PABOBNLDNBD_OFFSET))(this);
	}

	::System::Void JHGNLBNCKND(::MoleMole::UIGeneralPopUpArrowWidgetController_ArrowPosition FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralPopUpArrowWidgetController_ArrowPosition))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_JHGNLBNCKND_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void OKCPODAINOH(::MoleMole::UIGeneralPopUpArrowWidgetController_ArrowPosition FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralPopUpArrowWidgetController_ArrowPosition))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_OKCPODAINOH_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void OCCLGPGGIAO(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + GEEPHMMJNHN_OCCLGPGGIAO_OFFSET))(this, JHCNJMPAMGC);
	}
};
