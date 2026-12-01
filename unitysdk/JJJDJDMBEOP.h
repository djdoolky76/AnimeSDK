#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define JJJDJDMBEOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C4CAA0)
#define JJJDJDMBEOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C4CA00)
#define JJJDJDMBEOP__CTOR_OFFSET UNITYSDK_OFFSET(0x19C4CA90)

inline static constexpr unsigned int JJJDJDMBEOP_TypeDefinitionIndex = 69565;

class JJJDJDMBEOP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FKJACPEMBGP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJDJDMBEOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJJDJDMBEOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJJDJDMBEOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
