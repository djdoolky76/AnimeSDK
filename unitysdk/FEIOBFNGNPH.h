#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class UIControlReferenceList;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define FEIOBFNGNPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1671B3D0)
#define FEIOBFNGNPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1671B300)
#define FEIOBFNGNPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1671B120)
#define FEIOBFNGNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1671B3C0)

inline static constexpr unsigned int FEIOBFNGNPH_TypeDefinitionIndex = 49332;

class FEIOBFNGNPH : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSelectable* LNFIPAKBEOA; // 0x18
	::UIControlReferenceList* CGAAJFJPNMI; // 0x20
	::UnityEngine::GameObject* ELHFJDLLOBB; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x48
	::UIControlReferenceList* IEBKIIEGDJB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIOBFNGNPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEIOBFNGNPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEIOBFNGNPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIOBFNGNPH_OOMHGIGLFKE_OFFSET))(this);
	}
};
