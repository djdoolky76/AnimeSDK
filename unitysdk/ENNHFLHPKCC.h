#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define ENNHFLHPKCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156E6910)
#define ENNHFLHPKCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156E67D0)
#define ENNHFLHPKCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156E6510)
#define ENNHFLHPKCC__CTOR_OFFSET UNITYSDK_OFFSET(0x156E6900)

inline static constexpr unsigned int ENNHFLHPKCC_TypeDefinitionIndex = 49431;

class ENNHFLHPKCC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGGKALOFBEG; // 0x28
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BGMJBPILAPC; // 0x38
	::FBHGBBPGIDE* FOOGLEIABAG; // 0x40
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MFEJOABGOAL; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* MMDGOPMDNFL; // 0x68
	::UnityEngine::RectTransform* IJDINIKGMGD; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* HJILMHLJAKF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNHFLHPKCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENNHFLHPKCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENNHFLHPKCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNHFLHPKCC_OOMHGIGLFKE_OFFSET))(this);
	}
};
