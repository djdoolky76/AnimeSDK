#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCOEBEKFKMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x145D6250)
#define GCOEBEKFKMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x145D60C0)
#define GCOEBEKFKMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x145D5DE0)
#define GCOEBEKFKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x145D6240)

inline static constexpr unsigned int GCOEBEKFKMP_TypeDefinitionIndex = 69047;

class GCOEBEKFKMP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KOLFPNCEINP; // 0x18
	::EBCLJGKEICM* BOIADFEDDMJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BBIOOCFANKA; // 0x28
	::UnityEngine::GameObject* DLGGIFGFEKH; // 0x30
	::FBHGBBPGIDE* HBHFIFLKADB; // 0x38
	::FBHGBBPGIDE* DIEDMHLBDFO; // 0x40
	::UnityEngine::RectTransform* PMLJFPADGID; // 0x48
	::UnityEngine::RectTransform* NPFNAEENCFI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NCFDGIKOOKB; // 0x58
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x60
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x68
	::UnityEngine::RectTransform* LNKHODNPJNC; // 0x70
	::FBHGBBPGIDE* PABEGJDILDP; // 0x78
	::FBHGBBPGIDE* MMCPIKBEICE; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOEBEKFKMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCOEBEKFKMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOEBEKFKMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCOEBEKFKMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
