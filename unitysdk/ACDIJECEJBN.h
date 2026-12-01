#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define ACDIJECEJBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E916BC0)
#define ACDIJECEJBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1E916A40)
#define ACDIJECEJBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E9167D0)
#define ACDIJECEJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E916BB0)

inline static constexpr unsigned int ACDIJECEJBN_TypeDefinitionIndex = 63665;

class ACDIJECEJBN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KJFHMLPGAGE; // 0x18
	::MoleMole::NotificationBadge* IDBEMGIPOHH; // 0x20
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x28
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x30
	::UnityEngine::RectTransform* HGEDBFJBCMO; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDIJECEJBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACDIJECEJBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACDIJECEJBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDIJECEJBN_OOMHGIGLFKE_OFFSET))(this);
	}
};
