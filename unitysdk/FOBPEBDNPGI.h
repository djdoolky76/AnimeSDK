#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralScrollViewTestWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define FOBPEBDNPGI_BBKKCHBPPMJ_OFFSET UNITYSDK_OFFSET(0x13BD9870)
#define FOBPEBDNPGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BD9CC0)
#define FOBPEBDNPGI_JONJELINKIL_OFFSET UNITYSDK_OFFSET(0x13BD9A50)
#define FOBPEBDNPGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BD9C30)
#define FOBPEBDNPGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BD96D0)
#define FOBPEBDNPGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD9CB0)

inline static constexpr unsigned int FOBPEBDNPGI_TypeDefinitionIndex = 68641;

class FOBPEBDNPGI : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGeneralScrollViewTestWidgetController*>*>* BIONHEMDCMP; // 0x18
	::UnityEngine::GameObject* FLHGEKAKGKD; // 0x20
	::EBCLJGKEICM* DFDINFMFELD; // 0x28
	::System::Collections::Generic::List_1<::EBCLJGKEICM*>* PODNIOPPLFL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBPEBDNPGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOBPEBDNPGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOBPEBDNPGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGeneralScrollViewTestWidgetController*>*>* JONJELINKIL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGeneralScrollViewTestWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOBPEBDNPGI_JONJELINKIL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::EBCLJGKEICM*>* BBKKCHBPPMJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::EBCLJGKEICM*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOBPEBDNPGI_BBKKCHBPPMJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBPEBDNPGI_OOMHGIGLFKE_OFFSET))(this);
	}
};
