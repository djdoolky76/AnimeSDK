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

#define EIHKJMLDHBL_BKDKIOMPFJI_OFFSET UNITYSDK_OFFSET(0x17CEEE00)
#define EIHKJMLDHBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CEF090)
#define EIHKJMLDHBL_LCMFILIBMEB_OFFSET UNITYSDK_OFFSET(0x17CEEC10)
#define EIHKJMLDHBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17CEEFE0)
#define EIHKJMLDHBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CEE980)
#define EIHKJMLDHBL__CTOR_OFFSET UNITYSDK_OFFSET(0x17CEF080)

inline static constexpr unsigned int EIHKJMLDHBL_TypeDefinitionIndex = 41603;

class EIHKJMLDHBL : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MOBBBHEDNBO; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::JCDKDPFBJEG* NKFDHHMJJLD; // 0x28
	::FBHGBBPGIDE* FIKPLKEANEH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BALOHCELEMI; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* PCEKPJHHMBB; // 0x50
	::UnityEngine::RectTransform* BCGPJMPBLLJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHKJMLDHBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIHKJMLDHBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHKJMLDHBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIHKJMLDHBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BKDKIOMPFJI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIHKJMLDHBL_BKDKIOMPFJI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LCMFILIBMEB(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIHKJMLDHBL_LCMFILIBMEB_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
