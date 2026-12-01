#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define GINKMCEJOMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E14280)
#define GINKMCEJOMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E14160)
#define GINKMCEJOMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E13E60)
#define GINKMCEJOMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17E14270)

inline static constexpr unsigned int GINKMCEJOMJ_TypeDefinitionIndex = 39459;

class GINKMCEJOMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GNNFDLMCFNJ; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x28
	::UnityEngine::GameObject* ENICFHJDELE; // 0x30
	::JCDKDPFBJEG* MIALGCDMHOM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PCPIJEINENL; // 0x40
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x48
	::MonoUITableScrollV2* EOLGAPADFAO; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::GameObject* DPILJNKMOCP; // 0x60
	::UnityEngine::GameObject* JJGILNLENOO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AINEFHIOIPE; // 0x70
	::UnityEngine::UI::Extension::UITimeWidget* OKFELNGDMFJ; // 0x78
	::UnityEngine::GameObject* BPPJGOIAPCI; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x88
	::UnityEngine::UI::Extension::UITimeWidget* LMBDLADPNJG; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINKMCEJOMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GINKMCEJOMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GINKMCEJOMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINKMCEJOMJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
