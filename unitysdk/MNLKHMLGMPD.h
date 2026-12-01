#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MNLKHMLGMPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1232BB90)
#define MNLKHMLGMPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1232B890)
#define MNLKHMLGMPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1232B430)
#define MNLKHMLGMPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1232BB80)

inline static constexpr unsigned int MNLKHMLGMPD_TypeDefinitionIndex = 52407;

class MNLKHMLGMPD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NBGDFCJMMLO; // 0x18
	::FBHGBBPGIDE* BGKAKELGMKM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PGKNCGKOEMG; // 0x28
	::FBHGBBPGIDE* OKPIJPICPLH; // 0x30
	::EBCLJGKEICM* GCANHELGLDE; // 0x38
	::FBHGBBPGIDE* FJIODBBNAJP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HMMNOFLIBBC; // 0x48
	::FBHGBBPGIDE* CMHNEBPBBCF; // 0x50
	::FBHGBBPGIDE* FFLDEJLPOJL; // 0x58
	::FBHGBBPGIDE* JOBDMJGJJJO; // 0x60
	::FBHGBBPGIDE* LKKDPFALLCI; // 0x68
	::FBHGBBPGIDE* EKCKANHPGPM; // 0x70
	::FBHGBBPGIDE* FAOENIGOGOF; // 0x78
	::FBHGBBPGIDE* OPFDHJJNAEM; // 0x80
	::FBHGBBPGIDE* NHHMIFHOEAJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NAPIOCEDELC; // 0x90
	::EBCLJGKEICM* AODIMBEAGPJ; // 0x98
	::FBHGBBPGIDE* FHOOAACEOID; // 0xA0
	::UnityEngine::RectTransform* GDEGKOPDING; // 0xA8
	::UnityEngine::RectTransform* CEJGEHGMENK; // 0xB0
	::UnityEngine::RectTransform* FHLONCPHNAP; // 0xB8
	::FBHGBBPGIDE* BPFLJJKGGPA; // 0xC0
	::FBHGBBPGIDE* EKOBKMHCKLB; // 0xC8
	::FBHGBBPGIDE* FCAGEDAEJDI; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLKHMLGMPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNLKHMLGMPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNLKHMLGMPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLKHMLGMPD_OOMHGIGLFKE_OFFSET))(this);
	}
};
