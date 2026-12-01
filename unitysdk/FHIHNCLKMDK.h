#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FHIHNCLKMDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1775E260)
#define FHIHNCLKMDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1775E070)
#define FHIHNCLKMDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1775DCE0)
#define FHIHNCLKMDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1775E250)

inline static constexpr unsigned int FHIHNCLKMDK_TypeDefinitionIndex = 44923;

class FHIHNCLKMDK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NNMBHHLOADM; // 0x18
	::EBCLJGKEICM* HGBBCEJMFBP; // 0x20
	::UnityEngine::GameObject* BLMOJCIMDPD; // 0x28
	::FBHGBBPGIDE* EHBGHNCLHJK; // 0x30
	::FBHGBBPGIDE* JBKPJNMCAHG; // 0x38
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x40
	::FBHGBBPGIDE* ANONLHEPHJG; // 0x48
	::EBCLJGKEICM* HKICKFPAFHP; // 0x50
	::FBHGBBPGIDE* GNIIAIFAOEP; // 0x58
	::UnityEngine::Transform* HHLJBFKKILP; // 0x60
	::EBCLJGKEICM* LEGIJDLKLID; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MHBAHEIGLKP; // 0x78
	::EBCLJGKEICM* IONDFHEJMDK; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* GPMLGENEFKP; // 0x88
	::UnityEngine::Transform* CLKNAJFKHJL; // 0x90
	::UnityEngine::GameObject* NHCOLGIJMGM; // 0x98
	::UnityEngine::Transform* PCMLGACGJBD; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIHNCLKMDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIHNCLKMDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIHNCLKMDK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIHNCLKMDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
