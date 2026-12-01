#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define PLIJEOIBJPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E727D0)
#define PLIJEOIBJPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E72660)
#define PLIJEOIBJPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E722B0)
#define PLIJEOIBJPH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E727C0)

inline static constexpr unsigned int PLIJEOIBJPH_TypeDefinitionIndex = 40788;

class PLIJEOIBJPH : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNestedListDelegate* EDEBDGBAACP; // 0x18
	::UnityEngine::UI::Text* NBBFFFNKHAO; // 0x20
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x28
	::UnityEngine::UI::Text* JDPNGLIJEOG; // 0x30
	::MonoUITableScrollV2* BBIIHFALJLN; // 0x38
	::UnityEngine::UI::Text* PJDIMFNBIDA; // 0x40
	::UnityEngine::UI::Text* OBFGMAJALJB; // 0x48
	::UnityEngine::GameObject* BDCNPOCBCJC; // 0x50
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x58
	::UnityEngine::GameObject* PAJFIBDFCFJ; // 0x60
	::EBCLJGKEICM* GMIPHDJOECL; // 0x68
	::UnityEngine::GameObject* JGHNIMNNIEO; // 0x70
	::UnityEngine::UI::Text* OKHCEEJABFI; // 0x78
	::EBCLJGKEICM* HCEHGMLFIBD; // 0x80
	::UnityEngine::GameObject* EFMOJODCACM; // 0x88
	::UnityEngine::UI::Text* EDAJDOHOCPL; // 0x90
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x98
	::UnityEngine::GameObject* FNKAOJOFNEF; // 0xA0
	::UnityEngine::GameObject* NIIGOJMFCPC; // 0xA8
	::UnityEngine::GameObject* BBJIKCLLECA; // 0xB0
	::UnityEngine::GameObject* KHHPOKFINDL; // 0xB8
	::UnityEngine::GameObject* LDKPPLMJENN; // 0xC0
	::EBCLJGKEICM* DEFCEHLPIPL; // 0xC8
	::EBCLJGKEICM* GDBJBIOGFDH; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIJEOIBJPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLIJEOIBJPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIJEOIBJPH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLIJEOIBJPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
