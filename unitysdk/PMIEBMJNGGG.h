#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIQuestionsAnswerScreenDetailWidgetController; }
namespace MoleMole { class UIQuestionsAnswerScreenSettleWidgetController; }
namespace MoleMole { class UIQuestionsAnswerScreenStandbyWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define PMIEBMJNGGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18045200)
#define PMIEBMJNGGG_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x18045160)
#define PMIEBMJNGGG_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x180450A0)
#define PMIEBMJNGGG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18044FA0)
#define PMIEBMJNGGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18044DD0)
#define PMIEBMJNGGG__CTOR_OFFSET UNITYSDK_OFFSET(0x18045150)

inline static constexpr unsigned int PMIEBMJNGGG_TypeDefinitionIndex = 50317;

class PMIEBMJNGGG : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenStandbyWidgetController*>* CKGGKOGJGAA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenSettleWidgetController*>* NHDNPABCOCF; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenDetailWidgetController*>* NOHOIGDJHIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIEBMJNGGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMIEBMJNGGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + PMIEBMJNGGG_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIEBMJNGGG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + PMIEBMJNGGG_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMIEBMJNGGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
