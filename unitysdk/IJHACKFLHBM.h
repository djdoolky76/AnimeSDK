#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define IJHACKFLHBM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166DAA80)
#define IJHACKFLHBM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166DA780)
#define IJHACKFLHBM__CTOR_OFFSET UNITYSDK_OFFSET(0x166DAA70)

inline static constexpr unsigned int IJHACKFLHBM_TypeDefinitionIndex = 62862;

class IJHACKFLHBM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JINPDDDEDBH; // 0x18
	::UnityEngine::Transform* IBFBKGKGNON; // 0x20
	::UnityEngine::Transform* OKGMBKNFNPB; // 0x28
	::UnityEngine::Transform* AHBOLDKNIMN; // 0x30
	::UnityEngine::GameObject* ELGDNMGBGFO; // 0x38
	::UnityEngine::Transform* LMCMDHFCKPD; // 0x40
	::UnityEngine::Transform* PPEENDNLMNI; // 0x48
	::UnityEngine::Transform* GANONNMIJPM; // 0x50
	::UnityEngine::Transform* OKNKNCMDKNM; // 0x58
	::UnityEngine::Transform* GDIIHBBOLAC; // 0x60
	::UnityEngine::Transform* FMOMFBPKOEH; // 0x68
	::UnityEngine::Transform* NFLPCHNNINO; // 0x70
	::UnityEngine::Transform* ODKGFCEEPCA; // 0x78
	::UnityEngine::Transform* PLPPPLGEODM; // 0x80
	::UnityEngine::Transform* PDNHCIDGJFF; // 0x88
	::UnityEngine::Transform* MJECOBPJHDM; // 0x90
	::UnityEngine::Transform* ODGIGEDKGIM; // 0x98
	::UnityEngine::Transform* ELJKKKFHMPM; // 0xA0
	::UnityEngine::GameObject* IBNACJKLEOE; // 0xA8
	::UnityEngine::Transform* CGDKPFJMGIH; // 0xB0
	::UnityEngine::Transform* JFOLNLBJHOM; // 0xB8
	::UnityEngine::Transform* CJMKHKPLGJO; // 0xC0
	::UnityEngine::Transform* LFDPMIOBIAC; // 0xC8
	::UnityEngine::Transform* DFDLKHEJFBE; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHACKFLHBM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJHACKFLHBM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJHACKFLHBM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
