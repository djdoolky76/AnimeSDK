#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define IIOEBAMBHJM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BE2130)
#define IIOEBAMBHJM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BE1E00)
#define IIOEBAMBHJM__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE2120)

inline static constexpr unsigned int IIOEBAMBHJM_TypeDefinitionIndex = 55855;

class IIOEBAMBHJM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KGOIMCCLFPN; // 0x18
	::UnityEngine::Transform* KOHDBEBLEBK; // 0x20
	::UnityEngine::Animator* KMOLHKAMKBI; // 0x28
	::UnityEngine::Transform* OBJECKCPKLO; // 0x30
	::UnityEngine::GameObject* INAEEOGIKHC; // 0x38
	::UnityEngine::Transform* PFNNFHAKJEO; // 0x40
	::UnityEngine::GameObject* PEKOELCJNOE; // 0x48
	::UnityEngine::Transform* CIIBPDNHHKK; // 0x50
	::UnityEngine::GameObject* ODILEICJPFL; // 0x58
	::UnityEngine::GameObject* MLIDECFLLKB; // 0x60
	::UnityEngine::Transform* PLIKCCONLBD; // 0x68
	::UnityEngine::Transform* ELENJEKOOIO; // 0x70
	::UnityEngine::Transform* CKGJDNGHCGD; // 0x78
	::UnityEngine::GameObject* KNJJHLHDBOF; // 0x80
	::UnityEngine::Animator* OOIGJKDDODF; // 0x88
	::UnityEngine::GameObject* MAKFNJKEODN; // 0x90
	::UnityEngine::GameObject* CFPDPHJAKID; // 0x98
	::UnityEngine::Transform* KPKKPLGHHOP; // 0xA0
	::UnityEngine::Transform* LABNIJNOLOF; // 0xA8
	::UnityEngine::Transform* MEGMLGMDKHL; // 0xB0
	::UnityEngine::GameObject* FKJACPEMBGP; // 0xB8
	::UnityEngine::GameObject* CDOLJMLHKIJ; // 0xC0
	::UnityEngine::Transform* IEBACIFNFHG; // 0xC8
	::UnityEngine::Transform* KCEPALLIOFA; // 0xD0
	::UnityEngine::GameObject* AKHCNAAFDLB; // 0xD8
	::UnityEngine::Transform* HHCIPBLPIOA; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIOEBAMBHJM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIOEBAMBHJM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIOEBAMBHJM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
