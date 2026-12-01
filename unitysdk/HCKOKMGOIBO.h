#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HCKOKMGOIBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178ADD10)
#define HCKOKMGOIBO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178ADC20)
#define HCKOKMGOIBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178AD9F0)
#define HCKOKMGOIBO__CTOR_OFFSET UNITYSDK_OFFSET(0x178ADD00)

inline static constexpr unsigned int HCKOKMGOIBO_TypeDefinitionIndex = 56325;

class HCKOKMGOIBO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* GCNFEPHOFJF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PLKBJOPDKKH; // 0x20
	::UnityEngine::Animation* FOHPMGHIBOB; // 0x28
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x38
	::UnityEngine::Animation* MAPFKHBJHNB; // 0x40
	::UnityEngine::Animation* HCMFOCPBKMB; // 0x48
	::FBHGBBPGIDE* GHCNJCKOHON; // 0x50
	::EBCLJGKEICM* CCIABMKAJJI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKOKMGOIBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCKOKMGOIBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCKOKMGOIBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKOKMGOIBO_OOMHGIGLFKE_OFFSET))(this);
	}
};
