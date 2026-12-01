#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BNJAEFJJEAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177BD300)
#define BNJAEFJJEAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177BD210)
#define BNJAEFJJEAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177BD010)
#define BNJAEFJJEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x177BD2F0)

inline static constexpr unsigned int BNJAEFJJEAA_TypeDefinitionIndex = 45924;

class BNJAEFJJEAA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KLODOLHKJJA; // 0x18
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x20
	::UnityEngine::GameObject* CHIBNHBKMJA; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x38
	::FBHGBBPGIDE* FOCDDNJHJFA; // 0x40
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAEFJJEAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNJAEFJJEAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAEFJJEAA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNJAEFJJEAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
