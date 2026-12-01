#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIVideoInfoPropertyWidget; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GFEKOBKJJIC_BOFKHFLPBNA_OFFSET UNITYSDK_OFFSET(0x138B86E0)
#define GFEKOBKJJIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x138B89C0)
#define GFEKOBKJJIC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x138B88C0)
#define GFEKOBKJJIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138B8370)
#define GFEKOBKJJIC__CTOR_OFFSET UNITYSDK_OFFSET(0x138B89B0)

inline static constexpr unsigned int GFEKOBKJJIC_TypeDefinitionIndex = 54045;

class GFEKOBKJJIC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPHANALBHKP; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::UnityEngine::RectTransform* NIPCALKCACI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LJAAMIAAPGK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CDAHEIGDPOA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AKHOENBJJCM; // 0x40
	::UnityEngine::RectTransform* BJMACKCEJGG; // 0x48
	::UnityEngine::GameObject* DGDAPPEJLDO; // 0x50
	::MonoUITableScrollV2* KLBDMKHKIAA; // 0x58
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* DFOEMDCLHMP; // 0x60
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x68
	::FBHGBBPGIDE* ECFHBCLGDDJ; // 0x70
	::FBHGBBPGIDE* CPBOFJGGCAJ; // 0x78
	::UnityEngine::GameObject* HNOIDIOJCBG; // 0x80
	::JCDKDPFBJEG* FFLLKCANKJE; // 0x88
	::JCDKDPFBJEG* HIEAOICHELM; // 0x90
	::JCDKDPFBJEG* LGIDDJFBOLE; // 0x98
	::MoleMole::UIVideoInfoPropertyWidget* IFIGHPPFCDB; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFEKOBKJJIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFEKOBKJJIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BOFKHFLPBNA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFEKOBKJJIC_BOFKHFLPBNA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFEKOBKJJIC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFEKOBKJJIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
