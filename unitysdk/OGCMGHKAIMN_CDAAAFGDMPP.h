#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define OGCMGHKAIMN_CDAAAFGDMPP_FJADCCPKICJ_OFFSET UNITYSDK_OFFSET(0x143BDA60)
#define OGCMGHKAIMN_CDAAAFGDMPP_IJBOLLNLAKJ_OFFSET UNITYSDK_OFFSET(0x143BDA70)
#define OGCMGHKAIMN_CDAAAFGDMPP_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x143BD900)
#define OGCMGHKAIMN_CDAAAFGDMPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x143BD7C0)
#define OGCMGHKAIMN_CDAAAFGDMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x143BD9D0)

inline static constexpr unsigned int OGCMGHKAIMN_CDAAAFGDMPP_TypeDefinitionIndex = 77960;

class OGCMGHKAIMN_CDAAAFGDMPP : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* KAOIENBNKJE; // 0x0
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* _HLGBBMOPKGH_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CDAAAFGDMPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CDAAAFGDMPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FJADCCPKICJ(::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>*))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CDAAAFGDMPP_FJADCCPKICJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CDAAAFGDMPP_PBHNDPLMOKE_OFFSET))(this);
	}

	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* IJBOLLNLAKJ()
	{
		return ((::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CDAAAFGDMPP_IJBOLLNLAKJ_OFFSET))(this);
	}
};
