#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralHeadRowWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JKEOIIMIKKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1828CA40)
#define JKEOIIMIKKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1828C950)
#define JKEOIIMIKKG_PIMKMCFIBMF_OFFSET UNITYSDK_OFFSET(0x1828C770)
#define JKEOIIMIKKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1828C570)
#define JKEOIIMIKKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1828CA30)

inline static constexpr unsigned int JKEOIIMIKKG_TypeDefinitionIndex = 76833;

class JKEOIIMIKKG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NMKBGCKHNND; // 0x18
	::MonoUITableScrollV2* FAHLEFOCKND; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BJKLAMKPOOL; // 0x28
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGeneralHeadRowWidgetController*>*>* CGKLNELKIMH; // 0x30
	::EBCLJGKEICM* GFCOOCAHFEF; // 0x38
	::MonoUITableScrollV2* IJMJFDEKPAO; // 0x40
	::FBHGBBPGIDE* JIDLMAOKNOH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEOIIMIKKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKEOIIMIKKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKEOIIMIKKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGeneralHeadRowWidgetController*>*>* PIMKMCFIBMF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGeneralHeadRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKEOIIMIKKG_PIMKMCFIBMF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEOIIMIKKG_OOMHGIGLFKE_OFFSET))(this);
	}
};
