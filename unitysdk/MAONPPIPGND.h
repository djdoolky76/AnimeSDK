#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCameraBountyWidgetController; }
namespace MoleMole { class UIActivityCameraExplorationWidgetController; }
namespace MoleMole { class UIActivityFruitToysSettlementWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MAONPPIPGND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D3507F0)
#define MAONPPIPGND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D3505F0)
#define MAONPPIPGND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D350250)
#define MAONPPIPGND__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3507E0)

inline static constexpr unsigned int MAONPPIPGND_TypeDefinitionIndex = 88584;

class MAONPPIPGND : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* ONMIBHNNKMB; // 0x18
	::JCDKDPFBJEG* NDEAJHHPKFK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PBJFKBNEELE; // 0x28
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityFruitToysSettlementWidgetController*>* HBGMOENGCCM; // 0x38
	::EBCLJGKEICM* AFMGJGPDOEL; // 0x40
	::UnityEngine::RectTransform* ENOABPMEECK; // 0x48
	::EBCLJGKEICM* CNMBCIEJBDM; // 0x50
	::EBCLJGKEICM* FGCGAKCHNAI; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCameraExplorationWidgetController*>* AEFFOJHAMBJ; // 0x60
	::EBCLJGKEICM* LCHNAABLDAM; // 0x68
	::EFDJPODAPIJ* LMOKNAAIMED; // 0x70
	::EBCLJGKEICM* AJHNANELKFH; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCameraBountyWidgetController*>* EAOALEKLJGP; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAONPPIPGND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAONPPIPGND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAONPPIPGND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAONPPIPGND_OOMHGIGLFKE_OFFSET))(this);
	}
};
