#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define MLDMKIFFOJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x159CBA50)
#define MLDMKIFFOJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x159CB940)
#define MLDMKIFFOJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x159CB710)
#define MLDMKIFFOJC__CTOR_OFFSET UNITYSDK_OFFSET(0x159CBA40)

inline static constexpr unsigned int MLDMKIFFOJC_TypeDefinitionIndex = 91108;

class MLDMKIFFOJC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NKEIIJFKPAK; // 0x18
	::FBHGBBPGIDE* BMEOJNMAFPI; // 0x20
	::UnityEngine::UI::Text* LEIMENJGNLN; // 0x28
	::EBCLJGKEICM* MCBHPJHKBGB; // 0x30
	::UnityEngine::UI::Text* GNEJFCEHDNM; // 0x38
	::UnityEngine::GameObject* KBCBPEOOPEL; // 0x40
	::UnityEngine::GameObject* IACPHFJLDLI; // 0x48
	::UnityEngine::GameObject* DHFCBFCOHNI; // 0x50
	::UnityEngine::UI::Text* HLPAACONMCB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDMKIFFOJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLDMKIFFOJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDMKIFFOJC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLDMKIFFOJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
