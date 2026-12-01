#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GDCNCAKBPKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C624DE0)
#define GDCNCAKBPKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C624D30)
#define GDCNCAKBPKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C624BA0)
#define GDCNCAKBPKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C624DD0)

inline static constexpr unsigned int GDCNCAKBPKH_TypeDefinitionIndex = 44558;

class GDCNCAKBPKH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EHEPIAJDCIL; // 0x18
	::FBHGBBPGIDE* ADGMPLKPEDE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCNCAKBPKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDCNCAKBPKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCNCAKBPKH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDCNCAKBPKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
