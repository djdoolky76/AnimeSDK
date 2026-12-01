#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIAbyssS2GeneralItemIconWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BMMPMBLNCMD_BLCEGEGPMHF_OFFSET UNITYSDK_OFFSET(0x153F6A00)
#define BMMPMBLNCMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153F6D00)
#define BMMPMBLNCMD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153F6B50)
#define BMMPMBLNCMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153F6680)
#define BMMPMBLNCMD__CTOR_OFFSET UNITYSDK_OFFSET(0x153F6CF0)

inline static constexpr unsigned int BMMPMBLNCMD_TypeDefinitionIndex = 81289;

class BMMPMBLNCMD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* JGHDDPCEEDC; // 0x20
	::FBHGBBPGIDE* ENOMFDKJKAO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* OAOELNILELK; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2GeneralItemIconWidgetController*>* ONJJHJPBHHJ; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x48
	::FBHGBBPGIDE* DPAKCHIDJFJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x58
	::FBHGBBPGIDE* HALMJBHADOB; // 0x60
	::FBHGBBPGIDE* LKDCPCGOBDL; // 0x68
	::FBHGBBPGIDE* GCEEADBHGAD; // 0x70
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x78
	::UnityEngine::GameObject* BOIPPHBENKO; // 0x80
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x88
	::UnityEngine::GameObject* MILHLPFGKON; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMPMBLNCMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMMPMBLNCMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* BLCEGEGPMHF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMMPMBLNCMD_BLCEGEGPMHF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMMPMBLNCMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMPMBLNCMD_OOMHGIGLFKE_OFFSET))(this);
	}
};
