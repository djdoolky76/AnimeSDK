#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MHPDABKNHGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DEB6D0)
#define MHPDABKNHGH_MCPOIPJLKCD_OFFSET UNITYSDK_OFFSET(0x14DEB460)
#define MHPDABKNHGH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DEB5B0)
#define MHPDABKNHGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DEB1B0)
#define MHPDABKNHGH__CTOR_OFFSET UNITYSDK_OFFSET(0x14DEB6C0)

inline static constexpr unsigned int MHPDABKNHGH_TypeDefinitionIndex = 64692;

class MHPDABKNHGH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PMEMCLNHDJD; // 0x18
	::EBCLJGKEICM* KJIKEAOACOI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* KCGAEGCAPDH; // 0x30
	::MoleMole::MonoGamepadCustomList* GMPIJBFDOFJ; // 0x38
	::EBCLJGKEICM* IONDFHEJMDK; // 0x40
	::EBCLJGKEICM* LJNJLBAILFO; // 0x48
	::EBCLJGKEICM* NJPDDONGKCM; // 0x50
	::EBCLJGKEICM* JAGAJGPILEK; // 0x58
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x68
	::UnityEngine::RectTransform* EJCPEBNGBLF; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPDABKNHGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHPDABKNHGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHPDABKNHGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPDABKNHGH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* MCPOIPJLKCD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHPDABKNHGH_MCPOIPJLKCD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
