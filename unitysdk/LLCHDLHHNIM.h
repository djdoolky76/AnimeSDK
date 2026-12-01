#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LLCHDLHHNIM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13604180)
#define LLCHDLHHNIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13603E50)
#define LLCHDLHHNIM__CTOR_OFFSET UNITYSDK_OFFSET(0x13604170)

inline static constexpr unsigned int LLCHDLHHNIM_TypeDefinitionIndex = 61268;

class LLCHDLHHNIM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AKHCNAAFDLB; // 0x18
	::UnityEngine::GameObject* MLIDECFLLKB; // 0x20
	::UnityEngine::Transform* ELENJEKOOIO; // 0x28
	::UnityEngine::Transform* KPKKPLGHHOP; // 0x30
	::UnityEngine::Transform* PFNNFHAKJEO; // 0x38
	::UnityEngine::GameObject* FKJACPEMBGP; // 0x40
	::UnityEngine::Transform* OBJECKCPKLO; // 0x48
	::UnityEngine::Transform* KCEPALLIOFA; // 0x50
	::UnityEngine::Transform* KOHDBEBLEBK; // 0x58
	::UnityEngine::Transform* CIIBPDNHHKK; // 0x60
	::UnityEngine::GameObject* ODILEICJPFL; // 0x68
	::UnityEngine::Transform* LABNIJNOLOF; // 0x70
	::UnityEngine::GameObject* INAEEOGIKHC; // 0x78
	::UnityEngine::GameObject* MAKFNJKEODN; // 0x80
	::UnityEngine::Transform* KGOIMCCLFPN; // 0x88
	::UnityEngine::Transform* PLIKCCONLBD; // 0x90
	::UnityEngine::GameObject* PEKOELCJNOE; // 0x98
	::UnityEngine::Animator* KMOLHKAMKBI; // 0xA0
	::UnityEngine::Transform* IEBACIFNFHG; // 0xA8
	::UnityEngine::GameObject* CFPDPHJAKID; // 0xB0
	::UnityEngine::Transform* MEGMLGMDKHL; // 0xB8
	::UnityEngine::Transform* CKGJDNGHCGD; // 0xC0
	::UnityEngine::GameObject* CDOLJMLHKIJ; // 0xC8
	::UnityEngine::GameObject* KNJJHLHDBOF; // 0xD0
	::UnityEngine::Transform* HHCIPBLPIOA; // 0xD8
	::UnityEngine::Animator* OOIGJKDDODF; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCHDLHHNIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLCHDLHHNIM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLCHDLHHNIM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
