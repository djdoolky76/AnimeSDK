#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIShareBtnWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationImage; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define FIFBLLMJPOK_BHLGEINDGAM_OFFSET UNITYSDK_OFFSET(0x1573E9D0)
#define FIFBLLMJPOK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1573ED10)
#define FIFBLLMJPOK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1573EBC0)
#define FIFBLLMJPOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1573E600)
#define FIFBLLMJPOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1573ED00)

inline static constexpr unsigned int FIFBLLMJPOK_TypeDefinitionIndex = 43599;

class FIFBLLMJPOK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* MKJKOCAOCOP; // 0x18
	::EBCLJGKEICM* GGNPICIENGJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KMNIEDBGPNH; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIShareBtnWidgetController*>* DIMNGAKLEPB; // 0x30
	::EBCLJGKEICM* AOLBAMNAOGP; // 0x38
	::FBHGBBPGIDE* CLPOLNELLMN; // 0x40
	::EBCLJGKEICM* DGAMIPPKPJO; // 0x48
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MMOHCOHNPFM; // 0x50
	::UnityEngine::Transform* FDDCIEKKIEE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationImage* CIIFEMNDEKJ; // 0x60
	::UnityEngine::Transform* CIECMCNHGHI; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NLDABEGEHEO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LCNNFOJHDDI; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NLODEPGKHOL; // 0x80
	::FBHGBBPGIDE* JFMBAHKGHKG; // 0x88
	::UnityEngine::Transform* CFJJMOBIHFL; // 0x90
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* FGKCFKHHEKF; // 0x98
	::UnityEngine::Transform* FBDDPOJNLIJ; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationImage* ELECEKPHCHE; // 0xA8
	::UnityEngine::Transform* IMMFIIEHOEO; // 0xB0
	::UnityEngine::Transform* NJBFEIHICEN; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFBLLMJPOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIFBLLMJPOK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFBLLMJPOK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIFBLLMJPOK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* BHLGEINDGAM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIFBLLMJPOK_BHLGEINDGAM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
