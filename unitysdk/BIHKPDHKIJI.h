#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BIHKPDHKIJI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1845F0A0)
#define BIHKPDHKIJI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1845EF10)
#define BIHKPDHKIJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1845EB40)
#define BIHKPDHKIJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1845F090)

inline static constexpr unsigned int BIHKPDHKIJI_TypeDefinitionIndex = 78652;

class BIHKPDHKIJI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIImgText* AEBNFDCIEJA; // 0x18
	::EBCLJGKEICM* DGKGMKGHIMJ; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EBMHDHJNENM; // 0x30
	::FBHGBBPGIDE* EAINIFKOINF; // 0x38
	::EBCLJGKEICM* MANJAHKBPEA; // 0x40
	::EBCLJGKEICM* MOGFDEIEJIF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MGHDCKPCCCD; // 0x50
	::UnityEngine::RectTransform* JDMCCOFAFEB; // 0x58
	::UnityEngine::RectTransform* EAIJPGHEIBJ; // 0x60
	::UnityEngine::RectTransform* GJENJOBIHPC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* GJMJELJGIDG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* IAOBLCPEHLN; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HGGBKNBDDPE; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* DIEBGLKKFLI; // 0x88
	::UnityEngine::RectTransform* MPAICJEBOCD; // 0x90
	::EBCLJGKEICM* IONDFHEJMDK; // 0x98
	::EBCLJGKEICM* JEKBBLDPCFD; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* HDDGEGCJCPK; // 0xA8
	::UnityEngine::RectTransform* BECOCGMPMMH; // 0xB0
	::EBCLJGKEICM* OGOOADMNGMJ; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* PENBMNFAONO; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* KONMOMPCPIA; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHKPDHKIJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIHKPDHKIJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHKPDHKIJI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIHKPDHKIJI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
