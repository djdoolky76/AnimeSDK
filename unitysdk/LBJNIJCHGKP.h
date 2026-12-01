#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralRewardListBtnWidgetController; }
namespace MoleMole { class UIMiniUIGameLevelSelectWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define LBJNIJCHGKP_BIBFGKLHCPP_OFFSET UNITYSDK_OFFSET(0x19758B30)
#define LBJNIJCHGKP_GBHIDCJNPJD_OFFSET UNITYSDK_OFFSET(0x19758D10)
#define LBJNIJCHGKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19758F70)
#define LBJNIJCHGKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19758E60)
#define LBJNIJCHGKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19758920)
#define LBJNIJCHGKP__CTOR_OFFSET UNITYSDK_OFFSET(0x19758F60)

inline static constexpr unsigned int LBJNIJCHGKP_TypeDefinitionIndex = 42685;

class LBJNIJCHGKP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIMiniUIGameLevelSelectWidgetController*>*>* NMCBIMPHHBG; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* GKJPHACIKFM; // 0x30
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralRewardListBtnWidgetController*>* HHOAHBFGAOF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJNIJCHGKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBJNIJCHGKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIMiniUIGameLevelSelectWidgetController*>*>* BIBFGKLHCPP(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIMiniUIGameLevelSelectWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBJNIJCHGKP_BIBFGKLHCPP_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBJNIJCHGKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJNIJCHGKP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* GBHIDCJNPJD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBJNIJCHGKP_GBHIDCJNPJD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
