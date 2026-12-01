#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define KHBKAJEMANG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x182CD600)
#define KHBKAJEMANG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182CD560)
#define KHBKAJEMANG__CTOR_OFFSET UNITYSDK_OFFSET(0x182CD5F0)

inline static constexpr unsigned int KHBKAJEMANG_TypeDefinitionIndex = 63705;

class KHBKAJEMANG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* PGCKHFDGFHA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBKAJEMANG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHBKAJEMANG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHBKAJEMANG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
