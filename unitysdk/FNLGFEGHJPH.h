#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define FNLGFEGHJPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12D6E610)
#define FNLGFEGHJPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D6E340)
#define FNLGFEGHJPH__CTOR_OFFSET UNITYSDK_OFFSET(0x12D6E600)

inline static constexpr unsigned int FNLGFEGHJPH_TypeDefinitionIndex = 66980;

class FNLGFEGHJPH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AKHCNAAFDLB; // 0x18
	::UnityEngine::GameObject* MLIDECFLLKB; // 0x20
	::UnityEngine::GameObject* KNJJHLHDBOF; // 0x28
	::UnityEngine::GameObject* INAEEOGIKHC; // 0x30
	::UnityEngine::Animation* NDCLCGMDLNC; // 0x38
	::UnityEngine::GameObject* APLLDKDGBBN; // 0x40
	::UnityEngine::GameObject* CDOLJMLHKIJ; // 0x48
	::UnityEngine::GameObject* KOIBBHNLNDD; // 0x50
	::UnityEngine::GameObject* FKJACPEMBGP; // 0x58
	::UnityEngine::GameObject* IGKIGHFOBCJ; // 0x60
	::UnityEngine::GameObject* ODILEICJPFL; // 0x68
	::UnityEngine::GameObject* MHDABJKNLCC; // 0x70
	::UnityEngine::GameObject* ACLHCKEGFCH; // 0x78
	::UnityEngine::GameObject* PEKOELCJNOE; // 0x80
	::UnityEngine::GameObject* GLMFOGHLJBJ; // 0x88
	::UnityEngine::GameObject* JOANECBBKFE; // 0x90
	::UnityEngine::GameObject* AKNNBADMCKP; // 0x98
	::UnityEngine::GameObject* JCCEBNOOGMO; // 0xA0
	::UnityEngine::GameObject* MKLMEAEPEGB; // 0xA8
	::UnityEngine::GameObject* CCBEKIFHJCE; // 0xB0
	::UnityEngine::GameObject* COMOEJCJEAI; // 0xB8
	::UnityEngine::GameObject* FKDAMGHMCOI; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGFEGHJPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNLGFEGHJPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNLGFEGHJPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
