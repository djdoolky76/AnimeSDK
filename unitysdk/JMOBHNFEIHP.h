#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMOBHNFEIHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C52B00)
#define JMOBHNFEIHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C529E0)
#define JMOBHNFEIHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C527B0)
#define JMOBHNFEIHP__CTOR_OFFSET UNITYSDK_OFFSET(0x19C52AF0)

inline static constexpr unsigned int JMOBHNFEIHP_TypeDefinitionIndex = 45248;

class JMOBHNFEIHP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x20
	::EBCLJGKEICM* CDMMIKNLLAD; // 0x28
	::FBHGBBPGIDE* FPPMAJFCILA; // 0x30
	::UnityEngine::GameObject* JKFOIGCIODM; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x48
	::UnityEngine::Transform* DKJEDMEMENE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOBHNFEIHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMOBHNFEIHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOBHNFEIHP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMOBHNFEIHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
