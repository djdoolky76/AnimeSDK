#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHollowResultInfoRowNewWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define KMLNLPLAGBK_GIBDMNPDCKJ_OFFSET UNITYSDK_OFFSET(0x15B7ABC0)
#define KMLNLPLAGBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B7AF00)
#define KMLNLPLAGBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B7ADA0)
#define KMLNLPLAGBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B7A920)
#define KMLNLPLAGBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B7AEF0)

inline static constexpr unsigned int KMLNLPLAGBK_TypeDefinitionIndex = 80529;

class KMLNLPLAGBK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PFNMFBFEEPH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JNDFKILCPMO; // 0x20
	::JCDKDPFBJEG* BCJMJEFJHJG; // 0x28
	::FBHGBBPGIDE* LKOABHLJHKJ; // 0x30
	::FBHGBBPGIDE* CBEKBEBOENL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* OGGMNIGOADK; // 0x40
	::FBHGBBPGIDE* HENHFFAPPMG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EODFPMNFAKM; // 0x50
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHollowResultInfoRowNewWidgetController*>*>* KKNENPOHNIM; // 0x58
	::EBCLJGKEICM* DMMMICMDMGE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLNLPLAGBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KMLNLPLAGBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHollowResultInfoRowNewWidgetController*>*>* GIBDMNPDCKJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIHollowResultInfoRowNewWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KMLNLPLAGBK_GIBDMNPDCKJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KMLNLPLAGBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLNLPLAGBK_OOMHGIGLFKE_OFFSET))(this);
	}
};
