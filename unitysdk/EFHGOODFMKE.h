#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MIIGDMOJDLB;
class NCDBOLPGMJP;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EFHGOODFMKE_DAIMIHHOLBC_OFFSET UNITYSDK_OFFSET(0x160FF320)
#define EFHGOODFMKE_FPGJDMDFJMG_OFFSET UNITYSDK_OFFSET(0x160FF5F0)
#define EFHGOODFMKE_HOHJGJLLMDE_OFFSET UNITYSDK_OFFSET(0x160FF1D0)
#define EFHGOODFMKE_JELJJIOGMKF_OFFSET UNITYSDK_OFFSET(0x160FF070)
#define EFHGOODFMKE_JGLIJGLBJIO_OFFSET UNITYSDK_OFFSET(0x160FF740)
#define EFHGOODFMKE_JOEFECDPNMF_OFFSET UNITYSDK_OFFSET(0x160FF4A0)
#define EFHGOODFMKE_PEAKOPDGIHM_OFFSET UNITYSDK_OFFSET(0x160FEF20)
#define EFHGOODFMKE__CTOR_OFFSET UNITYSDK_OFFSET(0x160FEEA0)

inline static constexpr unsigned int EFHGOODFMKE_TypeDefinitionIndex = 53871;

class EFHGOODFMKE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MIIGDMOJDLB*>* FIBCNIPFMNJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHGOODFMKE__CTOR_OFFSET))(this);
	}

	::System::Void PEAKOPDGIHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHGOODFMKE_PEAKOPDGIHM_OFFSET))(this);
	}

	::System::Void JELJJIOGMKF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + EFHGOODFMKE_JELJJIOGMKF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void HOHJGJLLMDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHGOODFMKE_HOHJGJLLMDE_OFFSET))(this);
	}

	::System::Void DAIMIHHOLBC(::MoleMole::UIBaseController* BAGFJFBCOGG, ::NCDBOLPGMJP* KJEBPBKICPD, ::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::NCDBOLPGMJP*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + EFHGOODFMKE_DAIMIHHOLBC_OFFSET))(this, BAGFJFBCOGG, KJEBPBKICPD, LKHMEAFDPLL);
	}

	::System::Void JOEFECDPNMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHGOODFMKE_JOEFECDPNMF_OFFSET))(this);
	}

	::System::Void FPGJDMDFJMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFHGOODFMKE_FPGJDMDFJMG_OFFSET))(this);
	}

	::System::Void JGLIJGLBJIO(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + EFHGOODFMKE_JGLIJGLBJIO_OFFSET))(this, FMFBMAJHHEG);
	}
};
