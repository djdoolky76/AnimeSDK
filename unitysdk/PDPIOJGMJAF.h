#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIActivityBigCatProgressBarWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define PDPIOJGMJAF_AKDMNJCOFIJ_OFFSET UNITYSDK_OFFSET(0x1C18B0E0)
#define PDPIOJGMJAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C18B520)
#define PDPIOJGMJAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C18B2D0)
#define PDPIOJGMJAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C18AC60)
#define PDPIOJGMJAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C18B510)

inline static constexpr unsigned int PDPIOJGMJAF_TypeDefinitionIndex = 40540;

class PDPIOJGMJAF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadModule* PEEAPJHHAFN; // 0x18
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MAFPBEDGCCM; // 0x20
	::MoleMole::MonoGamepadModule* EGMEADEDLIE; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* NAOEDIIDCJM; // 0x38
	::UnityEngine::RectTransform* JKIANPMMBKH; // 0x40
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* BBMDAKBACNF; // 0x50
	::EBCLJGKEICM* MGLLGBICJKN; // 0x58
	::EBCLJGKEICM* DGKGMKGHIMJ; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* KBBDNBALPJB; // 0x70
	::EBCLJGKEICM* AGHJJPMHJBM; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagWidgetController*>* EMLKEDDMFHO; // 0x80
	::FBHGBBPGIDE* BHJFEIOACDN; // 0x88
	::GAHFEIFNJIF_1<::System::Object*>* OMAJJPMNPAG; // 0x90
	::UnityEngine::RectTransform* ELLAICNPGNL; // 0x98
	::DKHLMKMHCDN_1<::MoleMole::UIActivityBigCatProgressBarWidgetController*>* DCDMEMGNCNA; // 0xA0
	::MoleMole::MonoGamepadModule* JOPANJDPIOH; // 0xA8
	::FBHGBBPGIDE* EBBBMODFNNG; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* KBLHOGBFFEN; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPIOJGMJAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDPIOJGMJAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPIOJGMJAF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDPIOJGMJAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AKDMNJCOFIJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDPIOJGMJAF_AKDMNJCOFIJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
