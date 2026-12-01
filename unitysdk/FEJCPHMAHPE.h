#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FEJCPHMAHPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16CA68D0)
#define FEJCPHMAHPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16CA6820)
#define FEJCPHMAHPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16CA6620)
#define FEJCPHMAHPE__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA68C0)

inline static constexpr unsigned int FEJCPHMAHPE_TypeDefinitionIndex = 92533;

class FEJCPHMAHPE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PBOOIFMELNC; // 0x18
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x20
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x28
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FIOAKBFJFLP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BCBNAIPIGFP; // 0x40
	::EBCLJGKEICM* PHLPLALBPEA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJCPHMAHPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEJCPHMAHPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEJCPHMAHPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJCPHMAHPE_OOMHGIGLFKE_OFFSET))(this);
	}
};
