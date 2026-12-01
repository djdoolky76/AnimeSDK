#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define LOIJDKIBOGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DC9E20)
#define LOIJDKIBOGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DC9D50)
#define LOIJDKIBOGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DC9BE0)
#define LOIJDKIBOGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC9E10)

inline static constexpr unsigned int LOIJDKIBOGP_TypeDefinitionIndex = 43318;

class LOIJDKIBOGP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* LJAHKIJEKLA; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIJDKIBOGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOIJDKIBOGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOIJDKIBOGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIJDKIBOGP_OOMHGIGLFKE_OFFSET))(this);
	}
};
