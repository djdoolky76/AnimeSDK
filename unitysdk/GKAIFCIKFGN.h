#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define GKAIFCIKFGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x197EBD40)
#define GKAIFCIKFGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x197EBBC0)
#define GKAIFCIKFGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x197EB7F0)
#define GKAIFCIKFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x197EBD30)

inline static constexpr unsigned int GKAIFCIKFGN_TypeDefinitionIndex = 59837;

class GKAIFCIKFGN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CBMNFNKCOJC; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::RectTransform* JNMCLIOBKND; // 0x28
	::EBCLJGKEICM* MNOPNPJKJDB; // 0x30
	::UnityEngine::RectTransform* FKGGLCGHDCM; // 0x38
	::UnityEngine::RectTransform* FICAOJDAHIN; // 0x40
	::UnityEngine::GameObject* OFNBEIFGGGD; // 0x48
	::UnityEngine::GameObject* BICJJBBALCB; // 0x50
	::FBHGBBPGIDE* DCBMMEIOFIB; // 0x58
	::EBCLJGKEICM* LEAFGEBFINL; // 0x60
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IBDBABNFKLL; // 0x70
	::EBCLJGKEICM* EBNMDFPFNNJ; // 0x78
	::UnityEngine::GameObject* GGICGEOOHMO; // 0x80
	::MoleMole::MonoGamepadModule* EKIJFEIELCK; // 0x88
	::UnityEngine::GameObject* DIIMBIIKDBG; // 0x90
	::UnityEngine::Transform* LBNJBOGHEPF; // 0x98
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* GEFBPEKFKJP; // 0xA0
	::UnityEngine::RectTransform* POOPCLPJDHK; // 0xA8
	::UnityEngine::GameObject* KFFDNAIOHGA; // 0xB0
	::UnityEngine::GameObject* EPMMEPFKDPC; // 0xB8
	::EBCLJGKEICM* OJDPLIKLPIG; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAIFCIKFGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKAIFCIKFGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAIFCIKFGN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKAIFCIKFGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
