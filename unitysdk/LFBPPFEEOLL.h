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

#define LFBPPFEEOLL_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1588FC30)
#define LFBPPFEEOLL_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1588FAA0)
#define LFBPPFEEOLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1588FA00)
#define LFBPPFEEOLL_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1588F8D0)
#define LFBPPFEEOLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1588F800)
#define LFBPPFEEOLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1588F630)
#define LFBPPFEEOLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1588F8C0)

inline static constexpr unsigned int LFBPPFEEOLL_TypeDefinitionIndex = 75446;

class LFBPPFEEOLL : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenStandbyWidgetController*>* CKGGKOGJGAA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenSettleWidgetController*>* NHDNPABCOCF; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenDetailWidgetController*>* NOHOIGDJHIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBPPFEEOLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFBPPFEEOLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFBPPFEEOLL_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFBPPFEEOLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::LFBPPFEEOLL* DPIIFIMLLKN(::PMIEBMJNGGG* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::LFBPPFEEOLL*(*)(::PMIEBMJNGGG*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFBPPFEEOLL_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBPPFEEOLL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN_1(::PMIEBMJNGGG* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::PMIEBMJNGGG*))((::PBYTE)hIl2Cpp + LFBPPFEEOLL_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};
