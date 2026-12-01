#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovGemDebuffItemWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define FLFPIPEODMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15745870)
#define FLFPIPEODMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x157457E0)
#define FLFPIPEODMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15745630)
#define FLFPIPEODMP__CTOR_OFFSET UNITYSDK_OFFSET(0x15745860)

inline static constexpr unsigned int FLFPIPEODMP_TypeDefinitionIndex = 53176;

class FLFPIPEODMP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NEIELGLLJFJ; // 0x18
	::FJPHOODKIEN_1<::MoleMole::UIZenkovGemDebuffItemWidgetController*>* EAIJLFMFLLD; // 0x20
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x28
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFPIPEODMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLFPIPEODMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLFPIPEODMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFPIPEODMP_OOMHGIGLFKE_OFFSET))(this);
	}
};
