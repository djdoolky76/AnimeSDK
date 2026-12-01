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

#define JNCOOLLFODO_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x14736010)
#define JNCOOLLFODO_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x14735F80)
#define JNCOOLLFODO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x147362D0)
#define JNCOOLLFODO_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x147361A0)
#define JNCOOLLFODO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14735EB0)
#define JNCOOLLFODO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14735CE0)
#define JNCOOLLFODO__CTOR_OFFSET UNITYSDK_OFFSET(0x14735F70)

inline static constexpr unsigned int JNCOOLLFODO_TypeDefinitionIndex = 95201;

class JNCOOLLFODO : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenStandbyWidgetController*>* CKGGKOGJGAA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenSettleWidgetController*>* NHDNPABCOCF; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIQuestionsAnswerScreenDetailWidgetController*>* NOHOIGDJHIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCOOLLFODO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNCOOLLFODO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::PMIEBMJNGGG* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::PMIEBMJNGGG*))((::PBYTE)hIl2Cpp + JNCOOLLFODO_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::JNCOOLLFODO* DPIIFIMLLKN_1(::PMIEBMJNGGG* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::JNCOOLLFODO*(*)(::PMIEBMJNGGG*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNCOOLLFODO_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNCOOLLFODO_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNCOOLLFODO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCOOLLFODO_OOMHGIGLFKE_OFFSET))(this);
	}
};
