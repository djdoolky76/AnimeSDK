#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define EDCFGKOELDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B7AED0)
#define EDCFGKOELDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B7AE00)
#define EDCFGKOELDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B7AC50)
#define EDCFGKOELDO__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7AEC0)

inline static constexpr unsigned int EDCFGKOELDO_TypeDefinitionIndex = 44925;

class EDCFGKOELDO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JPMJPBGCKEE; // 0x18
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x20
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x28
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x30
	::UnityEngine::Transform* DOHLPAFNDAG; // 0x38
	::UnityEngine::Transform* OHBNCBHGJGF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCFGKOELDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDCFGKOELDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDCFGKOELDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCFGKOELDO_OOMHGIGLFKE_OFFSET))(this);
	}
};
