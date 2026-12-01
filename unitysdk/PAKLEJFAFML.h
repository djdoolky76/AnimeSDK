#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class MonoGMLenticular; }
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PAKLEJFAFML_ABCEMCDANEG_OFFSET UNITYSDK_OFFSET(0x1CF13320)
#define PAKLEJFAFML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF13570)
#define PAKLEJFAFML_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CF13470)
#define PAKLEJFAFML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF12F80)
#define PAKLEJFAFML__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF13560)

inline static constexpr unsigned int PAKLEJFAFML_TypeDefinitionIndex = 59662;

class PAKLEJFAFML : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDCDBFLHJMI; // 0x18
	::JCDKDPFBJEG* FHCIFNPLGCO; // 0x20
	::UnityEngine::GameObject* NHGDLOPHCEA; // 0x28
	::JCDKDPFBJEG* PHGPOINIENL; // 0x30
	::MoleMole::MonoGamepadCustomList* ACMJALIOILO; // 0x38
	::UnityEngine::RectTransform* LHJBPAEOBDB; // 0x40
	::UnityEngine::GameObject* NGAOHIKJOHG; // 0x48
	::MoleMole::MonoGamepadCustomList* NJAIOJBIFPE; // 0x50
	::MoleMole::MonoGMLenticular* AGHJLFPEBCE; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* ACFEHJFNAEO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OEBEKBDMABK; // 0x68
	::UnityEngine::GameObject* NAJMLOMEPFO; // 0x70
	::FBHGBBPGIDE* MIEBAGPNMMK; // 0x78
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x80
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CNLBIBIAAJD; // 0x88
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x90
	::EBCLJGKEICM* GEGOCIINCKG; // 0x98
	::JCDKDPFBJEG* NGMAENFHMON; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKLEJFAFML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAKLEJFAFML_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKLEJFAFML_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* ABCEMCDANEG(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAKLEJFAFML_ABCEMCDANEG_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAKLEJFAFML_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
