#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInLevelHouseRhythmChallengeWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GJHJLPDFNCK_CMNKKFIJDLC_OFFSET UNITYSDK_OFFSET(0x17C9E320)
#define GJHJLPDFNCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C9E500)
#define GJHJLPDFNCK_MOLGFICIJJD_OFFSET UNITYSDK_OFFSET(0x17C9E140)
#define GJHJLPDFNCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C9E470)
#define GJHJLPDFNCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C9DF20)
#define GJHJLPDFNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9E4F0)

inline static constexpr unsigned int GJHJLPDFNCK_TypeDefinitionIndex = 77824;

class GJHJLPDFNCK : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIInLevelHouseRhythmChallengeWidgetController*>*>* GIJIADMENLA; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CCAEFCNCCFH; // 0x20
	::UnityEngine::GameObject* CCHKBNBEDBJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OPGIEICCILH; // 0x30
	::UnityEngine::GameObject* MNJNJNCIFGC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NCKJAGOMJCA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CHBLGDCKDAP; // 0x48
	::FBHGBBPGIDE* IAJDGOAANPN; // 0x50
	::UnityEngine::GameObject* BCGPJMPBLLJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHJLPDFNCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJHJLPDFNCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIInLevelHouseRhythmChallengeWidgetController*>*>* MOLGFICIJJD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIInLevelHouseRhythmChallengeWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJHJLPDFNCK_MOLGFICIJJD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJHJLPDFNCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHJLPDFNCK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CMNKKFIJDLC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJHJLPDFNCK_CMNKKFIJDLC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
