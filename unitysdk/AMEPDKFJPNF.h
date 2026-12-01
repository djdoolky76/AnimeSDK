#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AMEPDKFJPNF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DAB5E0)
#define AMEPDKFJPNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DAB510)
#define AMEPDKFJPNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DAB390)
#define AMEPDKFJPNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAB5D0)

inline static constexpr unsigned int AMEPDKFJPNF_TypeDefinitionIndex = 88016;

class AMEPDKFJPNF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BJBGBJCLGCG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HDMOFDPHJOK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ADFHAGPPHGA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LMICPPFJIKH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEPDKFJPNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMEPDKFJPNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMEPDKFJPNF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEPDKFJPNF_OOMHGIGLFKE_OFFSET))(this);
	}
};
