#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define FFAGPGGCDEB_INJLAGBPIGB_HCHHPENCLKP_OFFSET UNITYSDK_OFFSET(0x1385E740)
#define FFAGPGGCDEB_INJLAGBPIGB_IEHBLGHHLJG_OFFSET UNITYSDK_OFFSET(0x1385E750)
#define FFAGPGGCDEB_INJLAGBPIGB_KKGMBOJEDPA_OFFSET UNITYSDK_OFFSET(0x1385E730)
#define FFAGPGGCDEB_INJLAGBPIGB_LIBNDAANHKO_OFFSET UNITYSDK_OFFSET(0x1385E760)
#define FFAGPGGCDEB_INJLAGBPIGB_MHIOPGMIHFJ_OFFSET UNITYSDK_OFFSET(0x1385E710)
#define FFAGPGGCDEB_INJLAGBPIGB_MKCILOHFKBI_OFFSET UNITYSDK_OFFSET(0x1385E720)
#define FFAGPGGCDEB_INJLAGBPIGB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1385E4D0)
#define FFAGPGGCDEB_INJLAGBPIGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1385E400)
#define FFAGPGGCDEB_INJLAGBPIGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1385E680)

inline static constexpr unsigned int FFAGPGGCDEB_INJLAGBPIGB_TypeDefinitionIndex = 73181;

class FFAGPGGCDEB_INJLAGBPIGB : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* CNNOCCDGBDA; // 0x0
	// static const ::System::String* NKIHJAAECHG; // 0x0
	// static const ::System::String* OEFLJOLGKMA; // 0x0
	::MoleMole::UIGeneralButtonController* _MLJHDJMNCKD_k__BackingField; // 0x28
	::MoleMole::UIGeneralButtonController* _LPKGEEMKHEE_k__BackingField; // 0x30
	::MoleMole::UIGeneralButtonController* _KPMGCJBINKI_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_PBHNDPLMOKE_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* MHIOPGMIHFJ()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_MHIOPGMIHFJ_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* MKCILOHFKBI()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_MKCILOHFKBI_OFFSET))(this);
	}

	::System::Void KKGMBOJEDPA(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_KKGMBOJEDPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHHPENCLKP(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_HCHHPENCLKP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* IEHBLGHHLJG()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_IEHBLGHHLJG_OFFSET))(this);
	}

	::System::Void LIBNDAANHKO(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + FFAGPGGCDEB_INJLAGBPIGB_LIBNDAANHKO_OFFSET))(this, HNKPIJBBEMN);
	}
};
