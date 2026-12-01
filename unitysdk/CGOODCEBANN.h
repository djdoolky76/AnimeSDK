#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIActivityFishProgressBarWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define CGOODCEBANN_AKDMNJCOFIJ_OFFSET UNITYSDK_OFFSET(0x17BD64E0)
#define CGOODCEBANN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BD68F0)
#define CGOODCEBANN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BD66D0)
#define CGOODCEBANN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BD60E0)
#define CGOODCEBANN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD68E0)

inline static constexpr unsigned int CGOODCEBANN_TypeDefinitionIndex = 86658;

class CGOODCEBANN : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MAFPBEDGCCM; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* OMAJJPMNPAG; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* BBMDAKBACNF; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* NAOEDIIDCJM; // 0x30
	::MoleMole::MonoGamepadModule* JOPANJDPIOH; // 0x38
	::FBHGBBPGIDE* BHJFEIOACDN; // 0x40
	::EBCLJGKEICM* DGKGMKGHIMJ; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagWidgetController*>* EMLKEDDMFHO; // 0x50
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x58
	::UnityEngine::RectTransform* JKIANPMMBKH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KBLHOGBFFEN; // 0x68
	::FBHGBBPGIDE* EBBBMODFNNG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* KBBDNBALPJB; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UIActivityFishProgressBarWidgetController*>* DCDMEMGNCNA; // 0x80
	::EBCLJGKEICM* LJNJLBAILFO; // 0x88
	::EBCLJGKEICM* MGLLGBICJKN; // 0x90
	::EBCLJGKEICM* AGHJJPMHJBM; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOODCEBANN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGOODCEBANN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGOODCEBANN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AKDMNJCOFIJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGOODCEBANN_AKDMNJCOFIJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGOODCEBANN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
