#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define DJBCCGNPICA_BKDKIOMPFJI_OFFSET UNITYSDK_OFFSET(0x144252B0)
#define DJBCCGNPICA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14425540)
#define DJBCCGNPICA_LCMFILIBMEB_OFFSET UNITYSDK_OFFSET(0x144250C0)
#define DJBCCGNPICA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14425490)
#define DJBCCGNPICA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14424E20)
#define DJBCCGNPICA__CTOR_OFFSET UNITYSDK_OFFSET(0x14425530)

inline static constexpr unsigned int DJBCCGNPICA_TypeDefinitionIndex = 93971;

class DJBCCGNPICA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::UnityEngine::RectTransform* BCGPJMPBLLJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BALOHCELEMI; // 0x28
	::JCDKDPFBJEG* NKFDHHMJJLD; // 0x30
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MOBBBHEDNBO; // 0x38
	::UnityEngine::RectTransform* AIIHBFCEOHD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* PCEKPJHHMBB; // 0x60
	::FBHGBBPGIDE* FIKPLKEANEH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBCCGNPICA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJBCCGNPICA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LCMFILIBMEB(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJBCCGNPICA_LCMFILIBMEB_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBCCGNPICA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BKDKIOMPFJI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJBCCGNPICA_BKDKIOMPFJI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJBCCGNPICA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
