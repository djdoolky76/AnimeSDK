#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }

#define OCLBMDLLJOG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17A06460)
#define OCLBMDLLJOG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17A06390)
#define OCLBMDLLJOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A061C0)
#define OCLBMDLLJOG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A06450)

inline static constexpr unsigned int OCLBMDLLJOG_TypeDefinitionIndex = 76136;

class OCLBMDLLJOG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NCGCCLDILPO; // 0x18
	::FBHGBBPGIDE* GLNIFGOANOE; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Button* BMKDGDELMDB; // 0x30
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x38
	::UnityEngine::Transform* AJCMMFNGNHG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLBMDLLJOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCLBMDLLJOG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLBMDLLJOG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCLBMDLLJOG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
