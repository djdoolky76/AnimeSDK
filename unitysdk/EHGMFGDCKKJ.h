#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define EHGMFGDCKKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14688C50)
#define EHGMFGDCKKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14688B80)
#define EHGMFGDCKKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14688A30)
#define EHGMFGDCKKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14688C40)

inline static constexpr unsigned int EHGMFGDCKKJ_TypeDefinitionIndex = 68997;

class EHGMFGDCKKJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGMFGDCKKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHGMFGDCKKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHGMFGDCKKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHGMFGDCKKJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
