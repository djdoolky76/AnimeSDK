#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define BBNPCGOLMHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C613D0)
#define BBNPCGOLMHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C61290)
#define BBNPCGOLMHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C60F20)
#define BBNPCGOLMHE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C613C0)

inline static constexpr unsigned int BBNPCGOLMHE_TypeDefinitionIndex = 60447;

class BBNPCGOLMHE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x18
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x20
	::EBCLJGKEICM* GDBJBIOGFDH; // 0x28
	::UnityEngine::UI::Text* JDPNGLIJEOG; // 0x30
	::UnityEngine::GameObject* JGHNIMNNIEO; // 0x38
	::UnityEngine::UI::Text* AKPLOCCFALF; // 0x40
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x58
	::UnityEngine::GameObject* NIIGOJMFCPC; // 0x60
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x68
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x70
	::UnityEngine::UI::Text* NBBFFFNKHAO; // 0x78
	::EBCLJGKEICM* GMIPHDJOECL; // 0x80
	::UnityEngine::GameObject* EFMOJODCACM; // 0x88
	::UnityEngine::UI::Text* KLHAJJHFFOC; // 0x90
	::UnityEngine::GameObject* LDKPPLMJENN; // 0x98
	::MoleMole::MonoGamepadNestedListDelegate* EDEBDGBAACP; // 0xA0
	::UnityEngine::GameObject* KHHPOKFINDL; // 0xA8
	::UnityEngine::GameObject* BDCNPOCBCJC; // 0xB0
	::UnityEngine::UI::Text* IMHJGIPAOOJ; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNPCGOLMHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBNPCGOLMHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBNPCGOLMHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNPCGOLMHE_OOMHGIGLFKE_OFFSET))(this);
	}
};
