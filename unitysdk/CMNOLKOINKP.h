#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class LMFCMMCLHCM;
class PMIEBMJNGGG;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIQuestionsAnswerScreenDetailWidgetController; }
namespace MoleMole { class UIQuestionsAnswerScreenSettleWidgetController; }
namespace MoleMole { class UIQuestionsAnswerScreenStandbyWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define CMNOLKOINKP_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x17BE77E0)
#define CMNOLKOINKP_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x17BE7650)
#define CMNOLKOINKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BE7880)
#define CMNOLKOINKP_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x17BE7520)
#define CMNOLKOINKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BE7450)
#define CMNOLKOINKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BE7280)
#define CMNOLKOINKP__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE7510)

inline static constexpr unsigned int CMNOLKOINKP_TypeDefinitionIndex = 85133;

class CMNOLKOINKP : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenDetailWidgetController*>* NOHOIGDJHIC; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenSettleWidgetController*>* NHDNPABCOCF; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenStandbyWidgetController*>* CKGGKOGJGAA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMNOLKOINKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMNOLKOINKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMNOLKOINKP_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMNOLKOINKP_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::CMNOLKOINKP* DPIIFIMLLKN(::PMIEBMJNGGG* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::CMNOLKOINKP*(*)(::PMIEBMJNGGG*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMNOLKOINKP_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMNOLKOINKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN_1(::PMIEBMJNGGG* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::PMIEBMJNGGG*))((::PBYTE)hIl2Cpp + CMNOLKOINKP_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};
