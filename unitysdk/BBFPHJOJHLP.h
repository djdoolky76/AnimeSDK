#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::Video { class VideoPlayer; }

#define BBFPHJOJHLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DBE680)
#define BBFPHJOJHLP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DBE4A0)
#define BBFPHJOJHLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DBE110)
#define BBFPHJOJHLP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DBE670)

inline static constexpr unsigned int BBFPHJOJHLP_TypeDefinitionIndex = 55751;

class BBFPHJOJHLP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* HBOLIBNHKLO; // 0x18
	::FBHGBBPGIDE* MHAFEFAGLGF; // 0x20
	::UnityEngine::Video::VideoPlayer* MBPAMMGNICO; // 0x28
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x30
	::UnityEngine::UI::Text* POPCANBJHBB; // 0x38
	::MoleMole::UIGeneralButtonController* OIJNAJNMGFO; // 0x40
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x48
	::UnityEngine::Video::VideoPlayer* AJLLEBCMJDD; // 0x50
	::EBCLJGKEICM* DNABGCMMJHB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IMIIMEKMJBE; // 0x60
	::FBHGBBPGIDE* IHJOCGMLIHA; // 0x68
	::EBCLJGKEICM* OMEEDEBNOMF; // 0x70
	::EBCLJGKEICM* PGALCGEAKLE; // 0x78
	::EFDJPODAPIJ* ODAFAMGLCDI; // 0x80
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x88
	::EFDJPODAPIJ* ACLKGKLLFCB; // 0x90
	::EBCLJGKEICM* NCBPOLMJKGL; // 0x98
	::EBCLJGKEICM* FAABEHPDLLC; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFPHJOJHLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBFPHJOJHLP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFPHJOJHLP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBFPHJOJHLP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
