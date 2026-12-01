#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
template <typename T> class FJPHOODKIEN_1;

#define HNBGJGAKGLC_PJJPHKDLNJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188DB100)
#define HNBGJGAKGLC_PJJPHKDLNJJ_LOFOHKIHCCF_OFFSET UNITYSDK_OFFSET(0x188DB1A0)
#define HNBGJGAKGLC_PJJPHKDLNJJ_MBEBBBKJJOK_OFFSET UNITYSDK_OFFSET(0x188DB1B0)
#define HNBGJGAKGLC_PJJPHKDLNJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x188DB070)
#define HNBGJGAKGLC_PJJPHKDLNJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188DAF30)
#define HNBGJGAKGLC_PJJPHKDLNJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188DB0F0)

inline static constexpr unsigned int HNBGJGAKGLC_PJJPHKDLNJJ_TypeDefinitionIndex = 88577;

class HNBGJGAKGLC_PJJPHKDLNJJ : public ::NCDBOLPGMJP
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* _JBGKNNENAEO_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_PJJPHKDLNJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_PJJPHKDLNJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_PJJPHKDLNJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* LOFOHKIHCCF()
	{
		return ((::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_PJJPHKDLNJJ_LOFOHKIHCCF_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_PJJPHKDLNJJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void MBEBBBKJJOK(::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>*))((::PBYTE)hIl2Cpp + HNBGJGAKGLC_PJJPHKDLNJJ_MBEBBBKJJOK_OFFSET))(this, HNKPIJBBEMN);
	}
};
