#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define PEODBHBDLJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18765CB0)
#define PEODBHBDLJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18765B00)
#define PEODBHBDLJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x187657B0)
#define PEODBHBDLJD__CTOR_OFFSET UNITYSDK_OFFSET(0x18765CA0)

inline static constexpr unsigned int PEODBHBDLJD_TypeDefinitionIndex = 65495;

class PEODBHBDLJD : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* KCIODFMBBLB; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* IONDFHEJMDK; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* KAHFIGNIEMF; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* LLIAGJBDHNM; // 0x30
	::EBCLJGKEICM* IDOIKJCNEMN; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* BKMJBDDCAEI; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* DKAPIDHMENN; // 0x50
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
