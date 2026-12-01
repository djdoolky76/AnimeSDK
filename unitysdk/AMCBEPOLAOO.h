#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AMCBEPOLAOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C4AC50)
#define AMCBEPOLAOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C4A870)
#define AMCBEPOLAOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4AC40)

inline static constexpr unsigned int AMCBEPOLAOO_TypeDefinitionIndex = 86368;

class AMCBEPOLAOO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* LABNIJNOLOF; // 0x18
	::UnityEngine::Transform* HKNDGMBPEFI; // 0x20
	::UnityEngine::Transform* OBNJJFPHJHJ; // 0x28
	::UnityEngine::Transform* IEBACIFNFHG; // 0x30
	::UnityEngine::GameObject* KNJJHLHDBOF; // 0x38
	::UnityEngine::Transform* OBJECKCPKLO; // 0x40
	::UnityEngine::Transform* HFGAJHPBIGA; // 0x48
	::UnityEngine::Transform* FEHNGMCAJDB; // 0x50
	::UnityEngine::Transform* OMGGJIIDLJL; // 0x58
	::UnityEngine::Transform* EJBKNMHIKJO; // 0x60
	::UnityEngine::Transform* FFFNBEHFIAK; // 0x68
	::UnityEngine::GameObject* FKJACPEMBGP; // 0x70
	::UnityEngine::Transform* KOHDBEBLEBK; // 0x78
	::UnityEngine::Transform* ELENJEKOOIO; // 0x80
	::UnityEngine::Transform* MEGMLGMDKHL; // 0x88
	::UnityEngine::Transform* KHEPENNLEFE; // 0x90
	::UnityEngine::Transform* CLGGGNCPLLA; // 0x98
	::UnityEngine::Transform* PDFDNOKDMLI; // 0xA0
	::UnityEngine::Transform* PHAKACDILAO; // 0xA8
	::UnityEngine::GameObject* ODILEICJPFL; // 0xB0
	::UnityEngine::Transform* CIIBPDNHHKK; // 0xB8
	::UnityEngine::Transform* BBLDOAFLOEJ; // 0xC0
	::UnityEngine::GameObject* OIAILLGPJBE; // 0xC8
	::UnityEngine::GameObject* INAEEOGIKHC; // 0xD0
	::UnityEngine::Transform* PFNNFHAKJEO; // 0xD8
	::UnityEngine::Transform* DBOIDCCIBKA; // 0xE0
	::UnityEngine::Transform* CNHFMALLLHK; // 0xE8
	::UnityEngine::Transform* JHENKGKMPGF; // 0xF0
	::UnityEngine::Transform* MABPNKJKEJM; // 0xF8
	::UnityEngine::GameObject* CDOLJMLHKIJ; // 0x100
	::UnityEngine::Transform* IOJANPEBLIJ; // 0x108
	::UnityEngine::Transform* AFJIBKPMJIL; // 0x110

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCBEPOLAOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMCBEPOLAOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMCBEPOLAOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
