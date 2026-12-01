#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GEOHBADHEBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20276980)
#define GEOHBADHEBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20276750)
#define GEOHBADHEBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x202763A0)
#define GEOHBADHEBE__CTOR_OFFSET UNITYSDK_OFFSET(0x20276830)

inline static constexpr unsigned int GEOHBADHEBE_TypeDefinitionIndex = 100490;

class GEOHBADHEBE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x18
	::FBHGBBPGIDE* NIGPGPNJMHM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GPJOKDIFFAF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ODMGENOLILO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FDMPPDNABPH; // 0x38
	::FBHGBBPGIDE* KDOIODKMNNJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MBPCDMJNBCL; // 0x48
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BCGKLNPLAGN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OCFODMGIJKJ; // 0x60
	::UnityEngine::GameObject* DDDIACCJJHI; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BGHAADEPKDG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHBADHEBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEOHBADHEBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHBADHEBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEOHBADHEBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
