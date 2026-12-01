#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BIEBNHONAEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1833ED60)
#define BIEBNHONAEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1833ECB0)
#define BIEBNHONAEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1833EAB0)
#define BIEBNHONAEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1833ED50)

inline static constexpr unsigned int BIEBNHONAEB_TypeDefinitionIndex = 41138;

class BIEBNHONAEB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJIPPBLDEPD; // 0x18
	::FBHGBBPGIDE* CBNJALNMKFC; // 0x20
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLDIJAJJPAL; // 0x30
	::FBHGBBPGIDE* PNJCKJNFCHP; // 0x38
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HJIEKCDFMBB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEBNHONAEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIEBNHONAEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIEBNHONAEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEBNHONAEB_OOMHGIGLFKE_OFFSET))(this);
	}
};
